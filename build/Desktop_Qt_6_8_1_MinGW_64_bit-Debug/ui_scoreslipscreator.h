/********************************************************************************
** Form generated from reading UI file 'scoreslipscreator.ui'
**
** Created by: Qt User Interface Compiler version 6.8.1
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
#include <QtWidgets/QListWidget>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpinBox>
#include <QtWidgets/QStatusBar>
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
    QVBoxLayout *vertical_split;
    QLabel *lb_split;
    QListWidget *listWidget_split;
    QCheckBox *cb_add_empty_line;
    QHBoxLayout *horizontalLayout;
    QPushButton *pushButton;
    QPushButton *pushButton_2;
    QMenuBar *menubar;
    QStatusBar *statusbar;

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
        tableView_preview->setContextMenuPolicy(Qt::ContextMenuPolicy::CustomContextMenu);
        tableView_preview->setEditTriggers(QAbstractItemView::EditTrigger::NoEditTriggers);
        tableView_preview->setSelectionMode(QAbstractItemView::SelectionMode::SingleSelection);
        tableView_preview->setSelectionBehavior(QAbstractItemView::SelectionBehavior::SelectColumns);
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
        spin_title_rows->setMinimum(1);

        horizontal_title_rows->addWidget(spin_title_rows);


        verticalLayout_2->addLayout(horizontal_title_rows);

        vertical_split = new QVBoxLayout();
        vertical_split->setObjectName("vertical_split");
        lb_split = new QLabel(verticalLayoutWidget_2);
        lb_split->setObjectName("lb_split");

        vertical_split->addWidget(lb_split);

        listWidget_split = new QListWidget(verticalLayoutWidget_2);
        listWidget_split->setObjectName("listWidget_split");

        vertical_split->addWidget(listWidget_split);


        verticalLayout_2->addLayout(vertical_split);

        cb_add_empty_line = new QCheckBox(verticalLayoutWidget_2);
        cb_add_empty_line->setObjectName("cb_add_empty_line");

        verticalLayout_2->addWidget(cb_add_empty_line);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName("horizontalLayout");
        pushButton = new QPushButton(verticalLayoutWidget_2);
        pushButton->setObjectName("pushButton");

        horizontalLayout->addWidget(pushButton);

        pushButton_2 = new QPushButton(verticalLayoutWidget_2);
        pushButton_2->setObjectName("pushButton_2");

        horizontalLayout->addWidget(pushButton_2);


        verticalLayout_2->addLayout(horizontalLayout);

        ScoreSlipsCreator->setCentralWidget(centralwidget);
        menubar = new QMenuBar(ScoreSlipsCreator);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 877, 25));
        ScoreSlipsCreator->setMenuBar(menubar);
        statusbar = new QStatusBar(ScoreSlipsCreator);
        statusbar->setObjectName("statusbar");
        ScoreSlipsCreator->setStatusBar(statusbar);

        retranslateUi(ScoreSlipsCreator);

        QMetaObject::connectSlotsByName(ScoreSlipsCreator);
    } // setupUi

    void retranslateUi(QMainWindow *ScoreSlipsCreator)
    {
        ScoreSlipsCreator->setWindowTitle(QCoreApplication::translate("ScoreSlipsCreator", "ScoreSlipsCreator", nullptr));
        lb_select_table->setText(QCoreApplication::translate("ScoreSlipsCreator", "\351\200\211\346\213\251\350\241\250\346\240\274", nullptr));
        pbtn_select_file->setText(QCoreApplication::translate("ScoreSlipsCreator", "\346\265\217\350\247\210", nullptr));
        lb_title_rows->setText(QCoreApplication::translate("ScoreSlipsCreator", "\350\241\250\345\244\264\350\241\214\346\225\260", nullptr));
        lb_split->setText(QCoreApplication::translate("ScoreSlipsCreator", "\346\225\260\346\215\256\345\210\206\345\211\262\344\275\215\347\275\256", nullptr));
        cb_add_empty_line->setText(QCoreApplication::translate("ScoreSlipsCreator", "\346\210\220\347\273\251\346\235\241\351\227\264\346\267\273\345\212\240\347\251\272\350\241\214", nullptr));
        pushButton->setText(QCoreApplication::translate("ScoreSlipsCreator", "\351\242\204\350\247\210", nullptr));
        pushButton_2->setText(QCoreApplication::translate("ScoreSlipsCreator", "\345\257\274\345\207\272", nullptr));
    } // retranslateUi

};

namespace Ui {
    class ScoreSlipsCreator: public Ui_ScoreSlipsCreator {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_SCORESLIPSCREATOR_H
