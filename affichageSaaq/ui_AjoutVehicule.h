/********************************************************************************
** Form generated from reading UI file 'AjoutVehicule.ui'
**
** Created by: Qt User Interface Compiler version 5.15.13
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_AJOUTVEHICULE_H
#define UI_AJOUTVEHICULE_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QDialogButtonBox>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QSpinBox>

QT_BEGIN_NAMESPACE

class Ui_AjoutVehicule
{
public:
    QDialogButtonBox *button;
    QLineEdit *Niv;
    QLineEdit *Imm;
    QSpinBox *Places;
    QLabel *label;
    QLabel *label_2;
    QLabel *label_3;

    void setupUi(QDialog *AjoutVehicule)
    {
        if (AjoutVehicule->objectName().isEmpty())
            AjoutVehicule->setObjectName(QString::fromUtf8("AjoutVehicule"));
        AjoutVehicule->resize(400, 225);
        button = new QDialogButtonBox(AjoutVehicule);
        button->setObjectName(QString::fromUtf8("button"));
        button->setGeometry(QRect(30, 190, 341, 32));
        button->setOrientation(Qt::Horizontal);
        button->setStandardButtons(QDialogButtonBox::Cancel|QDialogButtonBox::Ok);
        Niv = new QLineEdit(AjoutVehicule);
        Niv->setObjectName(QString::fromUtf8("Niv"));
        Niv->setGeometry(QRect(20, 30, 351, 24));
        Imm = new QLineEdit(AjoutVehicule);
        Imm->setObjectName(QString::fromUtf8("Imm"));
        Imm->setGeometry(QRect(20, 90, 351, 24));
        Places = new QSpinBox(AjoutVehicule);
        Places->setObjectName(QString::fromUtf8("Places"));
        Places->setGeometry(QRect(20, 150, 131, 25));
        Places->setMinimum(1);
        Places->setMaximum(9);
        Places->setValue(2);
        label = new QLabel(AjoutVehicule);
        label->setObjectName(QString::fromUtf8("label"));
        label->setGeometry(QRect(20, 10, 58, 16));
        label_2 = new QLabel(AjoutVehicule);
        label_2->setObjectName(QString::fromUtf8("label_2"));
        label_2->setGeometry(QRect(20, 70, 111, 16));
        label_3 = new QLabel(AjoutVehicule);
        label_3->setObjectName(QString::fromUtf8("label_3"));
        label_3->setGeometry(QRect(20, 130, 111, 16));

        retranslateUi(AjoutVehicule);
        QObject::connect(button, SIGNAL(accepted()), AjoutVehicule, SLOT(accept()));
        QObject::connect(button, SIGNAL(rejected()), AjoutVehicule, SLOT(reject()));

        QMetaObject::connectSlotsByName(AjoutVehicule);
    } // setupUi

    void retranslateUi(QDialog *AjoutVehicule)
    {
        AjoutVehicule->setWindowTitle(QCoreApplication::translate("AjoutVehicule", "AjoutVehicule", nullptr));
        label->setText(QCoreApplication::translate("AjoutVehicule", "Niv", nullptr));
        label_2->setText(QCoreApplication::translate("AjoutVehicule", "Immatriculation", nullptr));
        label_3->setText(QCoreApplication::translate("AjoutVehicule", "Nombre de place", nullptr));
    } // retranslateUi

};

namespace Ui {
    class AjoutVehicule: public Ui_AjoutVehicule {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_AJOUTVEHICULE_H
