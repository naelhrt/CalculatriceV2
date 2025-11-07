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
    QPushButton *pushButton_23;
    QPushButton *pushButton_24;
    QPushButton *pushButton_3;
    QPushButton *pushButton_1;
    QPushButton *pushButton_div;
    QPushButton *pushButton_0;
    QPushButton *pushButton_plus;
    QPushButton *pushButton_moins;
    QPushButton *pushButton_21;
    QPushButton *pushButton_25;
    QPushButton *pushButton_4;
    QPushButton *pushButton_7;
    QPushButton *pushButton_fois;
    QPushButton *pushButton_5;
    QPushButton *pushButton_6;
    QPushButton *pushButton_2;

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
        pushButton_23 = new QPushButton(widget);
        pushButton_23->setObjectName("pushButton_23");
        pushButton_23->setMinimumSize(QSize(50, 50));

        gridLayout->addWidget(pushButton_23, 3, 2, 1, 1);

        pushButton_24 = new QPushButton(widget);
        pushButton_24->setObjectName("pushButton_24");
        pushButton_24->setMinimumSize(QSize(50, 50));

        gridLayout->addWidget(pushButton_24, 0, 1, 1, 1);

        pushButton_3 = new QPushButton(widget);
        pushButton_3->setObjectName("pushButton_3");
        pushButton_3->setMinimumSize(QSize(50, 50));

        gridLayout->addWidget(pushButton_3, 2, 2, 1, 1);

        pushButton_1 = new QPushButton(widget);
        pushButton_1->setObjectName("pushButton_1");
        pushButton_1->setMinimumSize(QSize(50, 50));

        gridLayout->addWidget(pushButton_1, 2, 0, 1, 1);

        pushButton_div = new QPushButton(widget);
        pushButton_div->setObjectName("pushButton_div");
        pushButton_div->setMinimumSize(QSize(50, 50));

        gridLayout->addWidget(pushButton_div, 3, 3, 1, 1);

        pushButton_0 = new QPushButton(widget);
        pushButton_0->setObjectName("pushButton_0");
        pushButton_0->setMinimumSize(QSize(50, 50));

        gridLayout->addWidget(pushButton_0, 3, 1, 1, 1);

        pushButton_plus = new QPushButton(widget);
        pushButton_plus->setObjectName("pushButton_plus");
        pushButton_plus->setMinimumSize(QSize(50, 50));

        gridLayout->addWidget(pushButton_plus, 0, 3, 1, 1);

        pushButton_moins = new QPushButton(widget);
        pushButton_moins->setObjectName("pushButton_moins");
        pushButton_moins->setMinimumSize(QSize(50, 50));

        gridLayout->addWidget(pushButton_moins, 1, 3, 1, 1);

        pushButton_21 = new QPushButton(widget);
        pushButton_21->setObjectName("pushButton_21");
        pushButton_21->setMinimumSize(QSize(50, 50));

        gridLayout->addWidget(pushButton_21, 3, 0, 1, 1);

        pushButton_25 = new QPushButton(widget);
        pushButton_25->setObjectName("pushButton_25");
        pushButton_25->setMinimumSize(QSize(50, 50));

        gridLayout->addWidget(pushButton_25, 0, 2, 1, 1);

        pushButton_4 = new QPushButton(widget);
        pushButton_4->setObjectName("pushButton_4");
        pushButton_4->setMinimumSize(QSize(50, 50));

        gridLayout->addWidget(pushButton_4, 1, 0, 1, 1);

        pushButton_7 = new QPushButton(widget);
        pushButton_7->setObjectName("pushButton_7");
        pushButton_7->setMinimumSize(QSize(50, 50));

        gridLayout->addWidget(pushButton_7, 0, 0, 1, 1);

        pushButton_fois = new QPushButton(widget);
        pushButton_fois->setObjectName("pushButton_fois");
        pushButton_fois->setMinimumSize(QSize(50, 50));

        gridLayout->addWidget(pushButton_fois, 2, 3, 1, 1);

        pushButton_5 = new QPushButton(widget);
        pushButton_5->setObjectName("pushButton_5");
        pushButton_5->setMinimumSize(QSize(50, 50));

        gridLayout->addWidget(pushButton_5, 1, 1, 1, 1);

        pushButton_6 = new QPushButton(widget);
        pushButton_6->setObjectName("pushButton_6");
        pushButton_6->setMinimumSize(QSize(50, 50));

        gridLayout->addWidget(pushButton_6, 1, 2, 1, 1);

        pushButton_2 = new QPushButton(widget);
        pushButton_2->setObjectName("pushButton_2");
        pushButton_2->setMinimumSize(QSize(50, 50));

        gridLayout->addWidget(pushButton_2, 2, 1, 1, 1);


        verticalLayout->addLayout(gridLayout);


        retranslateUi(Calculatrice);
        QObject::connect(pushButton_21, &QPushButton::clicked, lineEditAfficheur, qOverload<>(&QLineEdit::clear));

        QMetaObject::connectSlotsByName(Calculatrice);
    } // setupUi

    void retranslateUi(QWidget *Calculatrice)
    {
        Calculatrice->setWindowTitle(QCoreApplication::translate("Calculatrice", "Calculatrice", nullptr));
        pushButton_23->setText(QCoreApplication::translate("Calculatrice", "=", nullptr));
        pushButton_24->setText(QCoreApplication::translate("Calculatrice", "8", nullptr));
        pushButton_3->setText(QCoreApplication::translate("Calculatrice", "3", nullptr));
        pushButton_1->setText(QCoreApplication::translate("Calculatrice", "1", nullptr));
        pushButton_div->setText(QCoreApplication::translate("Calculatrice", "/", nullptr));
        pushButton_0->setText(QCoreApplication::translate("Calculatrice", "0", nullptr));
        pushButton_plus->setText(QCoreApplication::translate("Calculatrice", "+", nullptr));
        pushButton_moins->setText(QCoreApplication::translate("Calculatrice", "-", nullptr));
        pushButton_21->setText(QCoreApplication::translate("Calculatrice", "C", nullptr));
        pushButton_25->setText(QCoreApplication::translate("Calculatrice", "9", nullptr));
        pushButton_4->setText(QCoreApplication::translate("Calculatrice", "4", nullptr));
        pushButton_7->setText(QCoreApplication::translate("Calculatrice", "7", nullptr));
        pushButton_fois->setText(QCoreApplication::translate("Calculatrice", "*", nullptr));
        pushButton_5->setText(QCoreApplication::translate("Calculatrice", "5", nullptr));
        pushButton_6->setText(QCoreApplication::translate("Calculatrice", "6", nullptr));
        pushButton_2->setText(QCoreApplication::translate("Calculatrice", "2", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Calculatrice: public Ui_Calculatrice {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_CALCULATRICE_H
