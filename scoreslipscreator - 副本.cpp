#include "scoreslipscreator.h"
#include "ui_scoreslipscreator.h"
#include <QComboBox>

QStringList generateExcelLikeHeaders(int columns) {
    QStringList headers;
    for (int i = 0; i < columns; ++i) {
        QString header;
        int column = i;
        while (column >= 0) {
            header.prepend(QChar('A' + column % 26));
            column = column / 26 - 1;
        }
        headers.append(header);
    }
    return headers;
}

void ScoreSlipsCreator::set_table_data(QXlsx::Worksheet *sheet){
    // 获取工作表的数据范围
    int row_count = sheet->dimension().rowCount();
    int col_count = sheet->dimension().columnCount();
    // 创建数据模型
    QStandardItemModel *info_model = new QStandardItemModel(row_count, col_count);
    // 获取合并单元格信息
    QList<QXlsx::CellRange> merged_ranges = sheet->mergedCells();
    // 填充数据
    for (int row = 1; row <= row_count; ++row) {
        for (int col = 1; col <= col_count; ++col) {
            QXlsx::Cell *cell = sheet->cellAt(row,col).get();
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

    // 设置表格视图的模型
    ui->tableView_preview->setModel(info_model);
}


ScoreSlipsCreator::ScoreSlipsCreator(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::ScoreSlipsCreator)
{
    ui->setupUi(this);
    QStandardItemModel *model = new QStandardItemModel();
    ui->tableView_preview->setModel(model);
}

ScoreSlipsCreator::~ScoreSlipsCreator()
{
    delete ui;
}



void ScoreSlipsCreator::on_pbtn_select_file_clicked()
{
    // QString path = QFileDialog::getOpenFileName(this, tr("选择文件"),"/","Xlsx Files(*.xlsx)");
    QString path = "E:\\HongyiZhao\\programmes\\ScoreSlipsCreator\\test.xlsx";
    if (path.isEmpty()){
        QMessageBox::critical(this,tr("错误"),tr("未选择文件！"));
        return;
    }
    ui->line_file_path->setText(path);
    QXlsx::Document file(path);

    if (file.dimension().rowCount() == 0 || file.dimension().columnCount() == 0) {
        QMessageBox::critical(this, "错误", "工作表无有效数据！");
        return;
    }
    ui->cb_select_sheets->addItems(file.sheetNames());
}





// void ScoreSlipsCreator::on_cb_select_sheets_currentIndexChanged(int index)
// {
//     QMessageBox::information(this,"",QString::number(index));
//     QXlsx::Worksheet *b = dynamic_cast<QXlsx::Worksheet*>(ScoreSlipsCreator::file.workbook()->sheet(1));
//     // QMessageBox::information(this,"",b->sheetName());
//     ScoreSlipsCreator::set_table_data(b);
// }


void ScoreSlipsCreator::on_cb_select_sheets_currentTextChanged(const QString &arg1)
{
    ScoreSlipsCreator::file.selectSheet(arg1);
    QXlsx::Worksheet *worksheet = ScoreSlipsCreator::file.currentWorksheet();
    QMessageBox::information(this,arg1,worksheet->sheetName());
    ScoreSlipsCreator::set_table_data(worksheet);
}

