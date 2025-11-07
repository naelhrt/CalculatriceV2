/********************************************************************************
** Form generated from reading UI file 'calculatrice.ui'
**
** Created by: Qt User Interface Compiler version 6.9.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_CALCULATRICE_H
#define UI_CALCULATRICE_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_Calculatrice
{
public:
    QWidget *widget;
    QVBoxLayout *verticalLayout;
    QLineEdit *lineEditAfficheur;
    QGridLayout *gridLayout;
    QPushButton *pushButton_egu;
    QPushButton *pushButton8;
    QPushButton *pushButton3;
    QPushButton *pushButton1;
    QPushButton *pushButton_div;
    QPushButton *pushButton0;
    QPushButton *pushButton_plus;
    QPushButton *pushButton_moins;
    QPushButton *pushButton_eff;
    QPushButton *pushButton4;
    QPushButton *pushButton7;
    QPushButton *pushButton_fois;
    QPushButton *pushButton5;
    QPushButton *pushButton6;
    QPushButton *pushButton2;
    QPushButton *pushButton9;

    void setupUi(QWidget *Calculatrice)
    {
        if (Calculatrice->objectName().isEmpty())
            Calculatrice->setObjectName("Calculatrice");
        Calculatrice->resize(800, 600);
        QFont font;
        font.setPointSize(15);
        Calculatrice->setFont(font);
        widget = new QWidget(Calculatrice);
        widget->setObjectName("widget");
        widget->setGeometry(QRect(140, 220, 358, 278));
        verticalLayout = new QVBoxLayout(widget);
        verticalLayout->setObjectName("verticalLayout");
        verticalLayout->setContentsMargins(0, 0, 0, 0);
        lineEditAfficheur = new QLineEdit(widget);
        lineEditAfficheur->setObjectName("lineEditAfficheur");
        lineEditAfficheur->setMinimumSize(QSize(0, 50));

        verticalLayout->addWidget(lineEditAfficheur);

        gridLayout = new QGridLayout();
        gridLayout->setObjectName("gridLayout");
        pushButton_egu = new QPushButton(widget);
        pushButton_egu->setObjectName("pushButton_egu");
        pushButton_egu->setMinimumSize(QSize(50, 50));

        gridLayout->addWidget(pushButton_egu, 3, 2, 1, 1);

        pushButton8 = new QPushButton(widget);
        pushButton8->setObjectName("pushButton8");
        pushButton8->setMinimumSize(QSize(50, 50));

        gridLayout->addWidget(pushButton8, 0, 1, 1, 1);

        pushButton3 = new QPushButton(widget);
        pushButton3->setObjectName("pushButton3");
        pushButton3->setMinimumSize(QSize(50, 50));

        gridLayout->addWidget(pushButton3, 2, 2, 1, 1);

        pushButton1 = new QPushButton(widget);
        pushButton1->setObjectName("pushButton1");
        pushButton1->setMinimumSize(QSize(50, 50));

        gridLayout->addWidget(pushButton1, 2, 0, 1, 1);

        pushButton_div = new QPushButton(widget);
        pushButton_div->setObjectName("pushButton_div");
        pushButton_div->setMinimumSize(QSize(50, 50));

        gridLayout->addWidget(pushButton_div, 3, 3, 1, 1);

        pushButton0 = new QPushButton(widget);
        pushButton0->setObjectName("pushButton0");
        pushButton0->setMinimumSize(QSize(50, 50));

        gridLayout->addWidget(pushButton0, 3, 1, 1, 1);

        pushButton_plus = new QPushButton(widget);
        pushButton_plus->setObjectName("pushButton_plus");
        pushButton_plus->setMinimumSize(QSize(50, 50));

        gridLayout->addWidget(pushButton_plus, 0, 3, 1, 1);

        pushButton_moins = new QPushButton(widget);
        pushButton_moins->setObjectName("pushButton_moins");
        pushButton_moins->setMinimumSize(QSize(50, 50));

        gridLayout->addWidget(pushButton_moins, 1, 3, 1, 1);

        pushButton_eff = new QPushButton(widget);
        pushButton_eff->setObjectName("pushButton_eff");
        pushButton_eff->setMinimumSize(QSize(50, 50));

        gridLayout->addWidget(pushButton_eff, 3, 0, 1, 1);

        pushButton4 = new QPushButton(widget);
        pushButton4->setObjectName("pushButton4");
        pushButton4->setMinimumSize(QSize(50, 50));

        gridLayout->addWidget(pushButton4, 1, 0, 1, 1);

        pushButton7 = new QPushButton(widget);
        pushButton7->setObjectName("pushButton7");
        pushButton7->setMinimumSize(QSize(50, 50));

        gridLayout->addWidget(pushButton7, 0, 0, 1, 1);

        pushButton_fois = new QPushButton(widget);
        pushButton_fois->setObjectName("pushButton_fois");
        pushButton_fois->setMinimumSize(QSize(50, 50));

        gridLayout->addWidget(pushButton_fois, 2, 3, 1, 1);

        pushButton5 = new QPushButton(widget);
        pushButton5->setObjectName("pushButton5");
        pushButton5->setMinimumSize(QSize(50, 50));

        gridLayout->addWidget(pushButton5, 1, 1, 1, 1);

        pushButton6 = new QPushButton(widget);
        pushButton6->setObjectName("pushButton6");
        pushButton6->setMinimumSize(QSize(50, 50));

        gridLayout->addWidget(pushButton6, 1, 2, 1, 1);

        pushButton2 = new QPushButton(widget);
        pushButton2->setObjectName("pushButton2");
        pushButton2->setMinimumSize(QSize(50, 50));

        gridLayout->addWidget(pushButton2, 2, 1, 1, 1);

        pushButton9 = new QPushButton(widget);
        pushButton9->setObjectName("pushButton9");
        pushButton9->setMinimumSize(QSize(50, 50));

        gridLayout->addWidget(pushButton9, 0, 2, 1, 1);


        verticalLayout->addLayout(gridLayout);


        retranslateUi(Calculatrice);
        QObject::connect(pushButton_eff, &QPushButton::clicked, lineEditAfficheur, qOverload<>(&QLineEdit::clear));

        QMetaObject::connectSlotsByName(Calculatrice);
    } // setupUi

    void retranslateUi(QWidget *Calculatrice)
    {
        Calculatrice->setWindowTitle(QCoreApplication::translate("Calculatrice", "Calculatrice", nullptr));
        pushButton_egu->setText(QCoreApplication::translate("Calculatrice", "=", nullptr));
        pushButton8->setText(QCoreApplication::translate("Calculatrice", "8", nullptr));
        pushButton3->setText(QCoreApplication::translate("Calculatrice", "3", nullptr));
        pushButton1->setText(QCoreApplication::translate("Calculatrice", "1", nullptr));
        pushButton_div->setText(QCoreApplication::translate("Calculatrice", "/", nullptr));
        pushButton0->setText(QCoreApplication::translate("Calculatrice", "0", nullptr));
        pushButton_plus->setText(QCoreApplication::translate("Calculatrice", "+", nullptr));
        pushButton_moins->setText(QCoreApplication::translate("Calculatrice", "-", nullptr));
        pushButton_eff->setText(QCoreApplication::translate("Calculatrice", "C", nullptr));
        pushButton4->setText(QCoreApplication::translate("Calculatrice", "4", nullptr));
        pushButton7->setText(QCoreApplication::translate("Calculatrice", "7", nullptr));
        pushButton_fois->setText(QCoreApplication::translate("Calculatrice", "*", nullptr));
        pushButton5->setText(QCoreApplication::translate("Calculatrice", "5", nullptr));
        pushButton6->setText(QCoreApplication::translate("Calculatrice", "6", nullptr));
        pushButton2->setText(QCoreApplication::translate("Calculatrice", "2", nullptr));
        pushButton9->setText(QCoreApplication::translate("Calculatrice", "9", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Calculatrice: public Ui_Calculatrice {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_CALCULATRICE_H
