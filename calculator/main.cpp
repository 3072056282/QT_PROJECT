#include "mainwindow.h"

#include <QApplication>

#include <QLabel>
#include <QGridLayout>
#include <QTextEdit>
#include <QVBoxLayout>
#include <QPushButton>


int main(int argc, char *argv[])
{
    QApplication a(argc, argv);
    MainWindow w;
    w.setWindowTitle("计算器");
    w.setFixedSize(280, 300);

    QVBoxLayout *main_lay = new QVBoxLayout();
    //main_lay->setSpacing(2);
    QWidget *main_w = new QWidget();
    //main_w->setSizePolicy(QSizePolicy::Expanding, QSizePolicy::Preferred);
    //main_lay->setContentsMargins(5,-2,-2,5);

    QTextEdit *input_edit = new QTextEdit();
    input_edit->setPlaceholderText("0");
    input_edit->setFixedSize(260, 60);
    input_edit->setAlignment(Qt::AlignBottom);

    QGridLayout *key_lay = new QGridLayout();

    QPushButton *mc_key = new QPushButton("MC");
    key_lay->addWidget(mc_key, 0, 0);
    QPushButton *mr_key = new QPushButton("MR");
    key_lay->addWidget(mr_key, 0, 1);
    QPushButton *ms_key = new QPushButton("MS");
    key_lay->addWidget(ms_key, 0, 2);
    QPushButton *madd_key = new QPushButton("M+");
    key_lay->addWidget(madd_key, 0, 3);
    QPushButton *mdec_key = new QPushButton("M-");
    key_lay->addWidget(mdec_key, 0, 4);

    QPushButton *del_key = new QPushButton("<-");
    key_lay->addWidget(del_key, 1, 0);
    QPushButton *ce_key = new QPushButton("CE");
    key_lay->addWidget(ce_key, 1, 1);
    QPushButton *c_key = new QPushButton("C");
    key_lay->addWidget(c_key, 1, 2);
    QPushButton *sig_key = new QPushButton("±");
    key_lay->addWidget(sig_key, 1, 3);
    QPushButton *sqrt_key = new QPushButton("√");
    key_lay->addWidget(sqrt_key, 1, 4);

    QPushButton *seven_key = new QPushButton("7");
    key_lay->addWidget(seven_key, 2, 0);
    QPushButton *eight_key = new QPushButton("8");
    key_lay->addWidget(eight_key, 2, 1);
    QPushButton *nine_key = new QPushButton("9");
    key_lay->addWidget(nine_key, 2, 2);
    QPushButton *div_key = new QPushButton("/");
    key_lay->addWidget(div_key, 2, 3);
    QPushButton *mod_key = new QPushButton("%");
    key_lay->addWidget(mod_key, 2, 4);

    QPushButton *four_key = new QPushButton("4");
    key_lay->addWidget(four_key, 3, 0);
    QPushButton *five_key = new QPushButton("5");
    key_lay->addWidget(five_key, 3, 1);
    QPushButton *six_key = new QPushButton("6");
    key_lay->addWidget(six_key, 3, 2);
    QPushButton *multi_key = new QPushButton("*");
    key_lay->addWidget(multi_key, 3, 3);
    QPushButton *invert_key = new QPushButton("1/x");
    key_lay->addWidget(invert_key, 3, 4);

    QPushButton *one_key = new QPushButton("1");
    key_lay->addWidget(one_key, 4, 0);
    QPushButton *two_key = new QPushButton("2");
    key_lay->addWidget(two_key, 4, 1);
    QPushButton *three_key = new QPushButton("3");
    key_lay->addWidget(three_key, 4, 2);
    QPushButton *dec_key = new QPushButton("-");
    key_lay->addWidget(dec_key, 4, 3);
    QPushButton *equal_key = new QPushButton("=");
    //equal_key->setContentsMargins(0, 0, 0, 0);
    equal_key->setFixedHeight(52);
    key_lay->addWidget(equal_key, 4, 4, 2, 1);

    QPushButton *zero_key = new QPushButton("0");
    key_lay->addWidget(zero_key, 5, 0, 1, 2);
    QPushButton *dot_key = new QPushButton(".");
    key_lay->addWidget(dot_key, 5, 2);
    QPushButton *add_key = new QPushButton("+");
    key_lay->addWidget(add_key, 5, 3);

    main_lay->addWidget(input_edit);
    main_lay->addLayout(key_lay);
    main_w->setLayout(main_lay);
    w.setCentralWidget(main_w);

    w.show();
    return a.exec();
}
