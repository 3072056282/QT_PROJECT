#include "mainwindow.h"
#include "ui_mainwindow.h"
//#include <QFile>
#include <QMessageBox>
#include "xlsxdocument.h"
#include <QDir>
#include <QLayout>
#include <QLabel>
#include <QScrollArea>

bool MainWindow::open_ascii_excel(MainWindow *w)
{
    QString path = ":/config/ASCII.xlsx";
    QXlsx::Document xlsx(path);
    bool res = false;

    if (!xlsx.load())
    {
        QMessageBox::warning(nullptr, "Warning", "ASCII.xlsx 不存在");
    } else {
        QXlsx::CellRange range;
        qint32 row_cnt, col_cnt;

        xlsx.selectSheet("Sheet2");

        range = xlsx.dimension();
        row_cnt = range.rowCount();
        col_cnt = range.columnCount();

        qDebug() << "row: " << row_cnt << ", col: " << col_cnt;

        //QXlsx::Cell *cell = xlsx.cellAt(1, 1).get();
        //qDebug() << "content: " << cell->value().toString();
        QScrollArea *scrollArea = new QScrollArea();
        QWidget *scrollWidget = new QWidget();
        QGridLayout *grid = new QGridLayout();

        for (int i = 1; i <= row_cnt; i++)
        {
            for (int j = 1; j <= col_cnt; j++)
            {
                QLabel *label = new QLabel();
                QXlsx::Cell *cell= xlsx.cellAt(i, j).get();
                qDebug() << "[" << i << "," << j << "]: " << cell->value().toString();
                //if (!(cell->value().toString().isNull()))
                //{
                    label->setText(cell->value().toString());
                    grid->addWidget(label, i, j);
                //}
            }
        }



        //scrollWidget->setLayout(grid);
        //scrollWidget->show();

        scrollArea->setWidget(scrollWidget);
        scrollArea->setWidgetResizable(true);
        //scrollWidget->setSizePolicy(QSizePolicy::Expanding, QSizePolicy::Expanding);
        scrollArea->show();
        //scrollWidget->show();
        scrollWidget->setLayout(grid);

        w->setCentralWidget(scrollArea);
    }


    return res;
}

bool open_ascii_extend_excel()
{
    return true;
}
