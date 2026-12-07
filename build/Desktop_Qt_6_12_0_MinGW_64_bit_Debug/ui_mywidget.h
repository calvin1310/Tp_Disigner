/********************************************************************************
** Form generated from reading UI file 'mywidget.ui'
**
** Created by: Qt User Interface Compiler version 6.12.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MYWIDGET_H
#define UI_MYWIDGET_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLCDNumber>
#include <QtWidgets/QSlider>
#include <QtWidgets/QSpinBox>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MyWidget
{
public:
    QWidget *verticalLayoutWidget;
    QVBoxLayout *mainLayout;
    QLCDNumber *lcdNumber;
    QSlider *horizontalSlider;
    QSpinBox *spinBox;

    void setupUi(QWidget *MyWidget)
    {
        if (MyWidget->objectName().isEmpty())
            MyWidget->setObjectName("MyWidget");
        MyWidget->resize(800, 600);
        verticalLayoutWidget = new QWidget(MyWidget);
        verticalLayoutWidget->setObjectName("verticalLayoutWidget");
        verticalLayoutWidget->setGeometry(QRect(149, 69, 551, 441));
        mainLayout = new QVBoxLayout(verticalLayoutWidget);
        mainLayout->setObjectName("mainLayout");
        mainLayout->setContentsMargins(0, 0, 0, 0);
        lcdNumber = new QLCDNumber(verticalLayoutWidget);
        lcdNumber->setObjectName("lcdNumber");
        lcdNumber->setMode(QLCDNumber::Mode::Hex);
        lcdNumber->setProperty("intValue", QVariant(255));

        mainLayout->addWidget(lcdNumber);

        horizontalSlider = new QSlider(verticalLayoutWidget);
        horizontalSlider->setObjectName("horizontalSlider");
        horizontalSlider->setMaximum(255);
        horizontalSlider->setValue(255);
        horizontalSlider->setOrientation(Qt::Orientation::Horizontal);

        mainLayout->addWidget(horizontalSlider);

        spinBox = new QSpinBox(verticalLayoutWidget);
        spinBox->setObjectName("spinBox");
        spinBox->setMaximum(255);
        spinBox->setValue(255);

        mainLayout->addWidget(spinBox);


        retranslateUi(MyWidget);
        QObject::connect(horizontalSlider, &QSlider::valueChanged, lcdNumber, qOverload<>(&QLCDNumber::setHexMode));
        QObject::connect(horizontalSlider, &QSlider::sliderMoved, lcdNumber, qOverload<int>(&QLCDNumber::display));
        QObject::connect(spinBox, &QSpinBox::valueChanged, lcdNumber, qOverload<>(&QLCDNumber::setHexMode));
        QObject::connect(spinBox, &QSpinBox::textChanged, lcdNumber, qOverload<const QString&>(&QLCDNumber::display));
        QObject::connect(spinBox, &QSpinBox::valueChanged, horizontalSlider, &QSlider::setValue);
        QObject::connect(horizontalSlider, &QSlider::sliderMoved, spinBox, &QSpinBox::setValue);

        QMetaObject::connectSlotsByName(MyWidget);
    } // setupUi

    void retranslateUi(QWidget *MyWidget)
    {
        MyWidget->setWindowTitle(QCoreApplication::translate("MyWidget", "MyWidget", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MyWidget: public Ui_MyWidget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MYWIDGET_H
