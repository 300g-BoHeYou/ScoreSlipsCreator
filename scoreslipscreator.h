#ifndef SCORESLIPSCREATOR_H
#define SCORESLIPSCREATOR_H
#include <QMessageBox>
#include <QFileDialog>
#include <QStandardItemModel>
#include <QMainWindow>

#include "xlsxcellrange.h"
#include "xlsxchart.h"
#include "xlsxchartsheet.h"
#include "xlsxdocument.h"
#include "xlsxrichstring.h"
#include "xlsxworkbook.h"
#include "xlsxformat.h"
#include "xlsxcell.h"


QT_BEGIN_NAMESPACE
namespace Ui {
class ScoreSlipsCreator;
}
QT_END_NAMESPACE

class ScoreSlipsCreator : public QMainWindow
{
    Q_OBJECT

public:
    ScoreSlipsCreator(QWidget *parent = nullptr);
    void set_table_data(QXlsx::Document *);
    ~ScoreSlipsCreator();
    QXlsx::Document *file;
    QMenu *table_menu;



public slots:
    void on_pbtn_select_file_clicked();
    void on_cb_select_sheets_currentIndexChanged(int index);

private slots:

    void on_pbtn_output_clicked();

private:
    Ui::ScoreSlipsCreator *ui;
    QXlsx::Document *create();
    QXlsx::Format clone_format_safe(const QXlsx::Format& src);
    void copy_line(QXlsx::Document *source,int source_line,QXlsx::Document *target,  int target_line);
    bool is_row_empty(QXlsx::Document *sheet, int row); // ÅÐ¶Ï¿ÕÐÐ
    // bool eventFilter(QObject* obj, QEvent *evt);

};
#endif // SCORESLIPSCREATOR_H
