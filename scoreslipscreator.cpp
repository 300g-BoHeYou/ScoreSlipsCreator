#include "scoreslipscreator.h"
#include "ui_scoreslipscreator.h"
#include <QComboBox>
#include <QDir>
#include <QStandardPaths>



void ScoreSlipsCreator::set_table_data(QXlsx::Document *xlsx){
    // 获取工作表的数据范围
    int row_count = xlsx->dimension().rowCount();
    int col_count = xlsx->dimension().columnCount();
    // 创建数据模型
    QStandardItemModel *info_model = new QStandardItemModel(row_count, col_count);
    // 获取合并单元格信息
    QList<QXlsx::CellRange> merged_ranges = xlsx->currentWorksheet()->mergedCells();
    // 填充数据
    for (int row = 1; row <= row_count; ++row) {
        for (int col = 1; col <= col_count; ++col) {
            QXlsx::Cell *cell = xlsx->cellAt(row,col).get();
            if (cell) {
                QVariant value = cell->value();
                QModelIndex index = info_model->index(row - 1, col - 1); // 转换索引从0开始
                info_model->setData(index, value.toString());
                // 检查当前单元格是否在合并区域内
                for (QXlsx::CellRange &range : merged_ranges) {
                    int first_row = range.firstRow();
                    int last_row = range.lastRow();
                    int first_col = range.firstColumn();
                    int last_col = range.lastColumn();
                    // 判断当前单元格是否在合并区域内
                    if (row >= first_row && row <= last_row && col >= first_col && col <= last_col) {
                        if (row == first_row && col == first_col) {  // 如果是合并区域的第一个单元格，设置跨行跨列
                            info_model->setData(index, value.toString(), Qt::DisplayRole);
                            ui->tableView_preview->setSpan(range.topLeft().row() - 1, range.topLeft().column() - 1,
                                                range.rowCount(), range.columnCount());
                        } else {
                            info_model->setData(index, QVariant(), Qt::DisplayRole);  // 如果是合并区域的其他单元格，清空内容
                        }
                        break;
                    }
                }
            }
        }
    }


    QStringList headers;
    for (int i = 0; i < col_count; ++i) {
        QString header;
        int column = i;
        while (column >= 0) {
            header.prepend(QChar('A' + column % 26));
            column = column / 26 - 1;
        }
        headers.append(header);
    }
    info_model->setHorizontalHeaderLabels(headers);
    ui->tableView_preview->setModel(info_model);
}


ScoreSlipsCreator::ScoreSlipsCreator(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::ScoreSlipsCreator)
{
    ui->setupUi(this);
    ui->tableView_preview->installEventFilter(this);
    
}

ScoreSlipsCreator::~ScoreSlipsCreator()
{
    delete ui;
}


void ScoreSlipsCreator::on_pbtn_select_file_clicked()  //select file
{
    QString desktop_path = QDir::toNativeSeparators(QStandardPaths::writableLocation(QStandardPaths::DesktopLocation));
     QString path = QFileDialog::getOpenFileName(this, tr("选择文件"),desktop_path,"Xlsx Files(*.xlsx)");
    //QString path = "E:\\programs\\C++\\ScoreSlipsCreator\\ScoreSlipsCreator_src\\test.xlsx"; //测试专用
    if (path.isEmpty()){
        // QMessageBox::critical(this,tr("错误"),tr("未选择文件！"));
        return;
    }
    ScoreSlipsCreator::file = new QXlsx::Document(path);
    if (!file->load()) QMessageBox::critical(this, "错误", "工作表无法打开！");
    if (ScoreSlipsCreator::file->dimension().rowCount() == 0 || ScoreSlipsCreator::file->dimension().columnCount() == 0) {
        QMessageBox::critical(this, "错误", "工作表无有效数据！");
        return;
    }
    ui->cb_select_sheets->clear();
    ui->line_file_path->setText(path);
    ui->cb_select_sheets->addItems(file->sheetNames());
    ui->pbtn_output->setEnabled(true);
    ui->pbtn_preview->setEnabled(true);
    ui->spin_title_rows->setEnabled(true);
}

void ScoreSlipsCreator::on_cb_select_sheets_currentIndexChanged(int index)  //change sheet
{
    if (!ScoreSlipsCreator::file->selectSheet(index)) QMessageBox::critical(this,"错误","无法读取工作表！");
    ScoreSlipsCreator::set_table_data(ScoreSlipsCreator::file);
}


QXlsx::Format ScoreSlipsCreator::clone_format_safe(const QXlsx::Format &src)
{
    QXlsx::Format dst;
	if (ScoreSlipsCreator::ui->rb_remain->isChecked()) { // 克隆源格式
        // 数字格式
        if (src.hasNumFmtData()) dst.setNumberFormat(src.numberFormat());
        // 字体
        if (src.hasFontData()) {
            dst.setFontName(src.fontName());
            dst.setFontSize(src.fontSize());
            dst.setFontBold(src.fontBold());
            dst.setFontItalic(src.fontItalic());
            dst.setFontStrikeOut(src.fontStrikeOut());
            dst.setFontColor(src.fontColor());
            dst.setFontScript(src.fontScript());
            dst.setFontUnderline(src.fontUnderline());
        }
        // 对齐
        if (src.hasAlignmentData()) {
            dst.setHorizontalAlignment(src.horizontalAlignment());
            dst.setVerticalAlignment(src.verticalAlignment());
            dst.setTextWrap(src.textWrap());
            dst.setIndent(src.indent());
            dst.setRotation(src.rotation());
            dst.setShrinkToFit(src.shrinkToFit());
        }
        // 边框
        if (src.hasBorderData()) {
            dst.setLeftBorderStyle(src.leftBorderStyle());
            dst.setLeftBorderColor(src.leftBorderColor());
            dst.setRightBorderStyle(src.rightBorderStyle());
            dst.setRightBorderColor(src.rightBorderColor());
            dst.setTopBorderStyle(src.topBorderStyle());
            dst.setTopBorderColor(src.topBorderColor());
            dst.setBottomBorderStyle(src.bottomBorderStyle());
            dst.setBottomBorderColor(src.bottomBorderColor());
            dst.setDiagonalBorderStyle(src.diagonalBorderStyle());
            dst.setDiagonalBorderColor(src.diagonalBorderColor());
        }
        // 填充
        if (src.hasFillData()) {
            dst.setFillPattern(src.fillPattern());
            dst.setPatternForegroundColor(src.patternForegroundColor());
            dst.setPatternBackgroundColor(src.patternBackgroundColor());
        }
        // 保护
        if (src.hasProtectionData()) {
            dst.setLocked(src.locked());
            dst.setHidden(src.hidden());
        }
    } else if (ScoreSlipsCreator::ui->rb_default->isChecked()) {
        // 返回默认格式（不克隆）
        
	}
    
    return dst;
}

void ScoreSlipsCreator::copy_line(QXlsx::Document *source,int source_line,QXlsx::Document *target,  int target_line)
{
    if (!source || !target) return;

    // 源/目标 Worksheet 指针（用于操作合并单元格）
    auto srcWs = source->currentWorksheet();
    auto tgtWs = target->currentWorksheet();

    int col_count = source->dimension().columnCount();

    // 先复制以当前行为起始行的合并单元格（只在 firstRow == source_line 时创建）
    if (srcWs && tgtWs) {
        QList<QXlsx::CellRange> merged = srcWs->mergedCells();
        for (const QXlsx::CellRange &range : merged) {
            if (range.firstRow() == source_line) {
                int rowOffset = target_line - range.firstRow();
                QXlsx::CellRange newRange(range.firstRow() + rowOffset,
                                          range.firstColumn(),
                                          range.lastRow() + rowOffset,
                                          range.lastColumn());
                // 取源合并区起始单元格的格式（如果有），并在目标合并时应用（使用安全克隆）
                auto firstCell = source->cellAt(range.firstRow(), range.firstColumn());
                if (firstCell) {
                    QXlsx::Format safeFmt = clone_format_safe(firstCell->format());
                    tgtWs->mergeCells(newRange, safeFmt);
                } else {
                    tgtWs->mergeCells(newRange);
                }
            }
        }
    }

    // 逐列复制值与格式（若源单元格存在）
    for (int col = 1; col <= col_count; ++col) {
        auto cellPtr = source->cellAt(source_line, col); 
        if (cellPtr) {
            QVariant val = source->read(source_line, col);
            // 使用安全克隆格式
            QXlsx::Format safeFmt = clone_format_safe(cellPtr->format());
            target->write(target_line, col, val, safeFmt);
        } 
    }
}

bool ScoreSlipsCreator::is_row_empty(QXlsx::Document *sheet, int row)
{
    if (!sheet) return true;
    int col_count = sheet->dimension().columnCount();
    // 获取合并单元格信息（用于处理被合并到其它单元格的显示值）
    QList<QXlsx::CellRange> merged_ranges = sheet->currentWorksheet()->mergedCells();

    for (int col = 1; col <= col_count; ++col) {
        auto cellPtr = sheet->cellAt(row, col);
        if (cellPtr) {
            QVariant v = cellPtr->value();
            if (!v.isNull() && !v.toString().trimmed().isEmpty()) return false;
        }
        // 如果当前格在某个合并区域内，检查合并区域的起始单元格是否有值
        for (const QXlsx::CellRange &range : merged_ranges) {
            if (row >= range.firstRow() && row <= range.lastRow()
                && col >= range.firstColumn() && col <= range.lastColumn()) {
                auto firstCell = sheet->cellAt(range.firstRow(), range.firstColumn());
                if (firstCell) {
                    QVariant fv = firstCell->value();
                    if (!fv.isNull() && !fv.toString().trimmed().isEmpty()) return false;
                }
                break; // 当前列找到覆盖的合并区域后就可跳出该合并区域检查
            }
        }
    }
    return true; // 所有列都为空或仅包含空文本
}

QXlsx::Document *ScoreSlipsCreator::create(){
    QXlsx::Document *output_doc = new QXlsx::Document();
    int row_count = ScoreSlipsCreator::file->dimension().rowCount();
    int col_count = ScoreSlipsCreator::file->dimension().columnCount();
    int write_row=1;
    for (int row=ui->spin_title_rows->value()+1;row<=row_count;++row){

        // 如果整行为空，跳过
        if (is_row_empty(ScoreSlipsCreator::file, row)) {
            continue;
        }

        for(int title_row=1;title_row<=ui->spin_title_rows->value();++title_row){// write headers
            ScoreSlipsCreator::copy_line(ScoreSlipsCreator::file,title_row,output_doc,write_row);
            ++write_row;
        }
        ScoreSlipsCreator::copy_line(ScoreSlipsCreator::file,row,output_doc,write_row);
        ++write_row;
        if (ui->cb_add_empty_line->isChecked()) ++write_row; // add an empty row if set
    }
    return output_doc;
}

void ScoreSlipsCreator::on_pbtn_output_clicked()
{
    QXlsx::Document *output_file = ScoreSlipsCreator::create();
    QString desktop_path = QDir::toNativeSeparators(QStandardPaths::writableLocation(QStandardPaths::DesktopLocation));
    QString path = QFileDialog::getSaveFileName(this,"导出文件",desktop_path,"Xlsx Files (*.xlsx);;All Files (*)");
    output_file->saveAs(path);
}

