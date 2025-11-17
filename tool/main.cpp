#include "mainwindow.h"

#include <QApplication>
#include <QHBoxLayout>
#include <QListWidget>
#include <QListWidgetItem>
#include <QLabel>
#include <QPushButton>
#include <QStackedLayout>
#include <QStackedWidget>
#include <QGroupBox>
#include <QTextBrowser>
#include <QFileDialog>
#include <QFile>
#include <QCryptographicHash>
#include <QMessageBox>
#include <QTextLine>
#include <QFormLayout>

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);
    MainWindow w;
    w.show();
    //w.open_ascii_excel(&w);
    w.setWindowTitle("Tool");

    QHBoxLayout *main_lay = new QHBoxLayout();
    QWidget *main_w = new QWidget();

    QGroupBox *gb = new QGroupBox("工具合集");
    QVBoxLayout *gb_lay = new QVBoxLayout();
    gb->setFixedSize(150, 600);
    main_lay->addWidget(gb);

    // main
    QTextBrowser *textb = new QTextBrowser();

    //md5 area
    QFormLayout *md5_area_lay = new QFormLayout();
    QPushButton *select_file_but = new QPushButton("选择文件");
    QLabel *file_lab = new QLabel("文件未选择", textb);
    QLabel *md5_lab = new QLabel();
    QLabel *val_lab = new QLabel();
    QPushButton *md5_but = new QPushButton("计算MD5");

    main_lay->addWidget(textb);


    //select_file_but->setGeometry(20, 200, 120, 40);
    //file_lab->setGeometry(150, 200, 800, 40);
    select_file_but->setMinimumWidth(100);
    select_file_but->setHidden(true);
    file_lab->setHidden(true);
    md5_lab->setHidden(true);
    val_lab->setHidden(true);
    md5_area_lay->addRow(select_file_but, file_lab);
    textb->setLayout(md5_area_lay);
    md5_area_lay->setFormAlignment(Qt::AlignCenter);
    md5_area_lay->setHorizontalSpacing(50);
    md5_area_lay->setVerticalSpacing(100);

    select_file_but->setStyleSheet("background-color: gray;"
                                   "color: white;"
                                   "font-size: 16px;"
                                   "border: 2px solid black;"
                                   "border-radius: 5px;");
    md5_lab->setFrameShape(QFrame::Box);
    md5_lab->setFrameShadow(QFrame::Raised);
    md5_lab->setMinimumWidth(100);
    md5_lab->setAlignment(Qt::AlignCenter);


    MainWindow::connect(md5_but, &QPushButton::clicked, [=](){
        //QPushButton *select_file_but = new QPushButton("选择文件");
        //main_lay->removeWidget(textb);
        //main_lay->addWidget(select_file_but);
        if(select_file_but->isHidden()) {
            select_file_but->setHidden(false);

            md5_lab->setHidden(true);
            val_lab->setHidden(true);

            MainWindow::connect(select_file_but, &QPushButton::clicked, [=](){
                QString file_name = QFileDialog::getOpenFileName(nullptr, "打开文件", "", "");
                if (!file_name.isEmpty()) {
                    file_lab->setText(file_name);
                    file_lab->setHidden(false);

                    QFile file(file_name);
                    if (file.open(QIODevice::ReadOnly))
                    {
                        QByteArray hash = QCryptographicHash::hash(file.readAll(), QCryptographicHash::Md5);
                        QString md5 = hash.toHex();



                       // md5_lab->setGeometry(20, 300, 20, 10);
                        md5_lab->setText("MD5");
                        md5_lab->show();

                        qDebug() << "md5: " << md5;


                       // val_lab->setGeometry(60, 300, 200, 10);
                        val_lab->setText(md5);
                        val_lab->show();

                        md5_area_lay->addRow(md5_lab, val_lab);

                        file.close();
                    } else {
                        QMessageBox::warning(nullptr, "警告", "打开文件失败");
                    }
                }
            });
        }

    });

    QPushButton *hex_ascii__but = new QPushButton("hex <=> ascii 转换");

    gb_lay->addWidget(md5_but);
    gb_lay->addWidget(hex_ascii__but);
    gb->setLayout(gb_lay);



   // main_lay->setAlignment(Qt::AlignLeft);
    main_w->setLayout(main_lay);
    w.setCentralWidget(main_w);



    return a.exec();
}
