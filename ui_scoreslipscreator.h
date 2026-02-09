/********************************************************************************
** Form generated from reading UI file 'scoreslipscreator.ui'
**
** Created by: Qt User Interface Compiler version 6.6.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_SCORESLIPSCREATOR_H
#define UI_SCORESLIPSCREATOR_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QCheckBox>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QRadioButton>
#include <QtWidgets/QSpinBox>
#include <QtWidgets/QTableView>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_ScoreSlipsCreator
{
public:
    QWidget *centralwidget;
    QTableView *tableView_preview;
    QWidget *horizontalLayoutWidget;
    QHBoxLayout *horizontal_select_table;
    QLabel *lb_select_table;
    QLineEdit *line_file_path;
    QComboBox *cb_select_sheets;
    QPushButton *pbtn_select_file;
    QWidget *verticalLayoutWidget_2;
    QVBoxLayout *verticalLayout_2;
    QHBoxLayout *horizontal_title_rows;
    QLabel *lb_title_rows;
    QSpinBox *spin_title_rows;
    QVBoxLayout *vertical_format;
    QLabel *lb_format;
    QRadioButton *rb_remain;
    QRadioButton *rb_clear;
    QRadioButton *rb_default;
    QCheckBox *cb_add_empty_line;
    QHBoxLayout *horizontalLayout;
    QPushButton *pbtn_preview;
    QPushButton *pbtn_output;
    QLabel *lb_license;

    void setupUi(QMainWindow *ScoreSlipsCreator)
    {
        if (ScoreSlipsCreator->objectName().isEmpty())
            ScoreSlipsCreator->setObjectName("ScoreSlipsCreator");
        ScoreSlipsCreator->resize(877, 600);
        centralwidget = new QWidget(ScoreSlipsCreator);
        centralwidget->setObjectName("centralwidget");
        tableView_preview = new QTableView(centralwidget);
        tableView_preview->setObjectName("tableView_preview");
        tableView_preview->setGeometry(QRect(330, 100, 531, 441));
        tableView_preview->setContextMenuPolicy(Qt::NoContextMenu);
        tableView_preview->setEditTriggers(QAbstractItemView::NoEditTriggers);
        tableView_preview->setSelectionMode(QAbstractItemView::NoSelection);
        tableView_preview->setSelectionBehavior(QAbstractItemView::SelectItems);
        horizontalLayoutWidget = new QWidget(centralwidget);
        horizontalLayoutWidget->setObjectName("horizontalLayoutWidget");
        horizontalLayoutWidget->setGeometry(QRect(10, 10, 851, 80));
        horizontal_select_table = new QHBoxLayout(horizontalLayoutWidget);
        horizontal_select_table->setObjectName("horizontal_select_table");
        horizontal_select_table->setContentsMargins(0, 0, 0, 0);
        lb_select_table = new QLabel(horizontalLayoutWidget);
        lb_select_table->setObjectName("lb_select_table");

        horizontal_select_table->addWidget(lb_select_table);

        line_file_path = new QLineEdit(horizontalLayoutWidget);
        line_file_path->setObjectName("line_file_path");
        line_file_path->setReadOnly(true);

        horizontal_select_table->addWidget(line_file_path);

        cb_select_sheets = new QComboBox(horizontalLayoutWidget);
        cb_select_sheets->setObjectName("cb_select_sheets");
        cb_select_sheets->setEditable(false);

        horizontal_select_table->addWidget(cb_select_sheets);

        pbtn_select_file = new QPushButton(horizontalLayoutWidget);
        pbtn_select_file->setObjectName("pbtn_select_file");

        horizontal_select_table->addWidget(pbtn_select_file);

        verticalLayoutWidget_2 = new QWidget(centralwidget);
        verticalLayoutWidget_2->setObjectName("verticalLayoutWidget_2");
        verticalLayoutWidget_2->setGeometry(QRect(10, 100, 312, 441));
        verticalLayout_2 = new QVBoxLayout(verticalLayoutWidget_2);
        verticalLayout_2->setObjectName("verticalLayout_2");
        verticalLayout_2->setContentsMargins(0, 0, 0, 0);
        horizontal_title_rows = new QHBoxLayout();
        horizontal_title_rows->setObjectName("horizontal_title_rows");
        lb_title_rows = new QLabel(verticalLayoutWidget_2);
        lb_title_rows->setObjectName("lb_title_rows");

        horizontal_title_rows->addWidget(lb_title_rows);

        spin_title_rows = new QSpinBox(verticalLayoutWidget_2);
        spin_title_rows->setObjectName("spin_title_rows");
        spin_title_rows->setEnabled(false);
        spin_title_rows->setMinimum(1);

        horizontal_title_rows->addWidget(spin_title_rows);


        verticalLayout_2->addLayout(horizontal_title_rows);

        vertical_format = new QVBoxLayout();
        vertical_format->setObjectName("vertical_format");
        lb_format = new QLabel(verticalLayoutWidget_2);
        lb_format->setObjectName("lb_format");
        lb_format->setMaximumSize(QSize(16777215, 16));

        vertical_format->addWidget(lb_format);

        rb_remain = new QRadioButton(verticalLayoutWidget_2);
        rb_remain->setObjectName("rb_remain");
        rb_remain->setChecked(true);

        vertical_format->addWidget(rb_remain);

        rb_clear = new QRadioButton(verticalLayoutWidget_2);
        rb_clear->setObjectName("rb_clear");
        rb_clear->setChecked(false);

        vertical_format->addWidget(rb_clear);

        rb_default = new QRadioButton(verticalLayoutWidget_2);
        rb_default->setObjectName("rb_default");

        vertical_format->addWidget(rb_default);


        verticalLayout_2->addLayout(vertical_format);

        cb_add_empty_line = new QCheckBox(verticalLayoutWidget_2);
        cb_add_empty_line->setObjectName("cb_add_empty_line");

        verticalLayout_2->addWidget(cb_add_empty_line);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName("horizontalLayout");
        pbtn_preview = new QPushButton(verticalLayoutWidget_2);
        pbtn_preview->setObjectName("pbtn_preview");
        pbtn_preview->setEnabled(false);

        horizontalLayout->addWidget(pbtn_preview);

        pbtn_output = new QPushButton(verticalLayoutWidget_2);
        pbtn_output->setObjectName("pbtn_output");
        pbtn_output->setEnabled(false);

        horizontalLayout->addWidget(pbtn_output);


        verticalLayout_2->addLayout(horizontalLayout);

        lb_license = new QLabel(verticalLayoutWidget_2);
        lb_license->setObjectName("lb_license");

        verticalLayout_2->addWidget(lb_license);

        ScoreSlipsCreator->setCentralWidget(centralwidget);

        retranslateUi(ScoreSlipsCreator);

        QMetaObject::connectSlotsByName(ScoreSlipsCreator);
    } // setupUi

    void retranslateUi(QMainWindow *ScoreSlipsCreator)
    {
        ScoreSlipsCreator->setWindowTitle(QCoreApplication::translate("ScoreSlipsCreator", "ScoreSlipsCreator", nullptr));
        lb_select_table->setText(QCoreApplication::translate("ScoreSlipsCreator", "\351\200\211\346\213\251\350\241\250\346\240\274", nullptr));
        pbtn_select_file->setText(QCoreApplication::translate("ScoreSlipsCreator", "\346\265\217\350\247\210", nullptr));
        lb_title_rows->setText(QCoreApplication::translate("ScoreSlipsCreator", "\350\241\250\345\244\264\350\241\214\346\225\260", nullptr));
        lb_format->setText(QCoreApplication::translate("ScoreSlipsCreator", "\346\240\274\345\274\217", nullptr));
        rb_remain->setText(QCoreApplication::translate("ScoreSlipsCreator", "\344\277\235\347\225\231\345\216\237\346\240\274\345\274\217", nullptr));
        rb_clear->setText(QCoreApplication::translate("ScoreSlipsCreator", "\346\270\205\351\231\244\346\240\274\345\274\217", nullptr));
        rb_default->setText(QCoreApplication::translate("ScoreSlipsCreator", "\344\275\277\347\224\250\351\273\230\350\256\244\346\240\274\345\274\217", nullptr));
        cb_add_empty_line->setText(QCoreApplication::translate("ScoreSlipsCreator", "\346\210\220\347\273\251\346\235\241\351\227\264\346\267\273\345\212\240\347\251\272\350\241\214", nullptr));
        pbtn_preview->setText(QCoreApplication::translate("ScoreSlipsCreator", "\351\242\204\350\247\210", nullptr));
        pbtn_output->setText(QCoreApplication::translate("ScoreSlipsCreator", "\345\257\274\345\207\272", nullptr));
        lb_license->setText(QCoreApplication::translate("ScoreSlipsCreator", "<html><head/><body><p>Copyright 2025 by <a href=\"https://github.com/300g-BoHeYou\"><span style=\" text-decoration: underline; color:#0078d4;\">300g-BoHeYou</span></a>.</p><p>This software is licensed under <a href=\"https://www.apache.org/licenses/LICENSE-2.0.txt\"><span style=\" text-decoration: underline; color:#0078d4;\">Apache-2.0 License</span></a></p></body></html>", nullptr));
    } // retranslateUi

};

namespace Ui {
    class ScoreSlipsCreator: public Ui_ScoreSlipsCreator {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_SCORESLIPSCREATOR_H
