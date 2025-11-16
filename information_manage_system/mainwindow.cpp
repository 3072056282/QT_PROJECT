#include "mainwindow.h"
#include "ui_mainwindow.h"
#include <QGridLayout>
#include <QVBoxLayout>
#include <QHBoxLayout>
#include <QLabel>
#include <QPushButton>
#include <QTableView>
#include <QGroupBox>
#include <QTableWidget>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    QVBoxLayout *main_lay = new QVBoxLayout();
    QWidget *main_w = new QWidget();
    main_w->setFixedSize(950, 400);

    //第一行：操作选项
    QHBoxLayout *op_lay = new QHBoxLayout();
    QPushButton *open_data_lib = new QPushButton("打开数据库");
    QPushButton *insert_item = new QPushButton("插入记录");
    QPushButton *delete_item = new QPushButton("删除记录");
    QPushButton *modify_item = new QPushButton("修改记录");
    QPushButton *null_item_1 = new QPushButton("");
    null_item_1->setFlat(true);
    QPushButton *null_item_2 = new QPushButton("");
    null_item_2->setFlat(true);

    QPushButton *exit_item = new QPushButton("退出程序");
    connect(exit_item, &QPushButton::clicked, this, [=](void){
        this->close();
    });

    op_lay->addWidget(open_data_lib);
    op_lay->addWidget(insert_item);
    op_lay->addWidget(delete_item);
    op_lay->addWidget(modify_item);
    op_lay->addWidget(null_item_1);
    op_lay->addWidget(null_item_2);
    op_lay->addWidget(exit_item);

    //第二行：数据列表
    QGroupBox *gb = new QGroupBox("数据列表");
    QTableWidget *tableW = new QTableWidget(gb);
    tableW->setColumnCount(9);
    tableW->setRowCount(4);
    tableW->show();

    QStringList column_headers = {"编号", "姓名", "性别", "出生日期", "专业", "学历", "毕业院校", "工作年限", "薪资待遇"};
    tableW->setHorizontalHeaderLabels(column_headers);

    //表格第一行
    QLabel *num_1_0 = new QLabel("1001");
    tableW->setCellWidget(0, 0, num_1_0);
    QLabel *num_1_1 = new QLabel("李晓芳");
    tableW->setCellWidget(0, 1, num_1_1);
    QLabel *num_1_2 = new QLabel("女");
    tableW->setCellWidget(0, 2, num_1_2);
    QLabel *num_1_3 = new QLabel("1990-01-01");
    tableW->setCellWidget(0, 3, num_1_3);
    QLabel *num_1_4 = new QLabel("通信工程");
    tableW->setCellWidget(0, 4, num_1_4);
    QLabel *num_1_5 = new QLabel("博士研究生");
    tableW->setCellWidget(0, 5, num_1_5);
    QLabel *num_1_6 = new QLabel("清华大学");
    tableW->setCellWidget(0, 6, num_1_6);
    QLabel *num_1_7 = new QLabel("6");
    tableW->setCellWidget(0, 7, num_1_7);
    QLabel *num_1_8 = new QLabel("10000");
    tableW->setCellWidget(0, 8, num_1_8);

    //表格第二行
    QLabel *num_2_0 = new QLabel("1002");
    tableW->setCellWidget(1, 0, num_2_0);
    QLabel *num_2_1 = new QLabel("张三");
    tableW->setCellWidget(1, 1, num_2_1);
    QLabel *num_2_2 = new QLabel("男");
    tableW->setCellWidget(1, 2, num_2_2);
    QLabel *num_2_3 = new QLabel("1991-01-01");
    tableW->setCellWidget(1, 3, num_2_3);
    QLabel *num_2_4 = new QLabel("计算机");
    tableW->setCellWidget(1, 4, num_2_4);
    QLabel *num_2_5 = new QLabel("博士研究生");
    tableW->setCellWidget(1, 5, num_2_5);
    QLabel *num_2_6 = new QLabel("麻省理工");
    tableW->setCellWidget(1, 6, num_2_6);
    QLabel *num_2_7 = new QLabel("7");
    tableW->setCellWidget(1, 7, num_2_7);
    QLabel *num_2_8 = new QLabel("11000");
    tableW->setCellWidget(1, 8, num_2_8);

    //表格第三行
    QLabel *num_3_0 = new QLabel("1003");
    tableW->setCellWidget(2, 0, num_3_0);
    QLabel *num_3_1 = new QLabel("李四");
    tableW->setCellWidget(2, 1, num_3_1);
    QLabel *num_3_2 = new QLabel("男");
    tableW->setCellWidget(2, 2, num_3_2);
    QLabel *num_3_3 = new QLabel("1992-01-01");
    tableW->setCellWidget(2, 3, num_3_3);
    QLabel *num_3_4 = new QLabel("数学");
    tableW->setCellWidget(2, 4, num_3_4);
    QLabel *num_3_5 = new QLabel("硕士研究生");
    tableW->setCellWidget(2, 5, num_3_5);
    QLabel *num_3_6 = new QLabel("北京大学");
    tableW->setCellWidget(2, 6, num_3_6);
    QLabel *num_3_7 = new QLabel("8");
    tableW->setCellWidget(2, 7, num_3_7);
    QLabel *num_3_8 = new QLabel("12000");
    tableW->setCellWidget(2, 8, num_3_8);

    //表格第四行
    QLabel *num_4_0 = new QLabel("1004");
    tableW->setCellWidget(3, 0, num_4_0);
    QLabel *num_4_1 = new QLabel("赵福");
    tableW->setCellWidget(3, 1, num_4_1);
    QLabel *num_4_2 = new QLabel("男");
    tableW->setCellWidget(3, 2, num_4_2);
    QLabel *num_4_3 = new QLabel("1993-01-01");
    tableW->setCellWidget(3, 3, num_4_3);
    QLabel *num_4_4 = new QLabel("化学");
    tableW->setCellWidget(3, 4, num_4_4);
    QLabel *num_4_5 = new QLabel("本科");
    tableW->setCellWidget(3, 5, num_4_5);
    QLabel *num_4_6 = new QLabel("南京大学");
    tableW->setCellWidget(3, 6, num_4_6);
    QLabel *num_4_7 = new QLabel("4");
    tableW->setCellWidget(3, 7, num_4_7);
    QLabel *num_4_8 = new QLabel("9000");
    tableW->setCellWidget(3, 8, num_4_8);

    main_lay->addLayout(op_lay);
    main_lay->addWidget(tableW);

    main_w->setLayout(main_lay);
    this->setCentralWidget(main_w);

}

MainWindow::~MainWindow()
{
    delete ui;
}
