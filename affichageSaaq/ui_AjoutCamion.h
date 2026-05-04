/********************************************************************************
** Form generated from reading UI file 'AjoutCamion.ui'
**
** Created by: Qt User Interface Compiler version 5.15.13
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_AJOUTCAMION_H
#define UI_AJOUTCAMION_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QDialogButtonBox>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QSpinBox>

QT_BEGIN_NAMESPACE

class Ui_AjoutCamion
{
public:
    QDialogButtonBox *buttonBox;
    QLineEdit *Niv;
    QLineEdit *Imm;
    QSpinBox *Poids;
    QSpinBox *Essieux;
    QLabel *label;
    QLabel *label_2;
    QLabel *label_3;
    QLabel *label_4;

    void setupUi(QDialog *AjoutCamion)
    {
        if (AjoutCamion->objectName().isEmpty())
            AjoutCamion->setObjectName(QString::fromUtf8("AjoutCamion"));
        AjoutCamion->resize(400, 250);
        buttonBox = new QDialogButtonBox(AjoutCamion);
        buttonBox->setObjectName(QString::fromUtf8("buttonBox"));
        buttonBox->setGeometry(QRect(30, 210, 341, 32));
        buttonBox->setOrientation(Qt::Horizontal);
        buttonBox->setStandardButtons(QDialogButtonBox::Cancel|QDialogButtonBox::Ok);
        Niv = new QLineEdit(AjoutCamion);
        Niv->setObjectName(QString::fromUtf8("Niv"));
        Niv->setGeometry(QRect(20, 20, 351, 24));
        Imm = new QLineEdit(AjoutCamion);
        Imm->setObjectName(QString::fromUtf8("Imm"));
        Imm->setGeometry(QRect(20, 70, 351, 24));
        Poids = new QSpinBox(AjoutCamion);
        Poids->setObjectName(QString::fromUtf8("Poids"));
        Poids->setGeometry(QRect(20, 120, 161, 25));
        Poids->setMinimum(3001);
        Poids->setMaximum(999999);
        Essieux = new QSpinBox(AjoutCamion);
        Essieux->setObjectName(QString::fromUtf8("Essieux"));
        Essieux->setGeometry(QRect(20, 170, 161, 25));
        Essieux->setMinimum(2);
        label = new QLabel(AjoutCamion);
        label->setObjectName(QString::fromUtf8("label"));
        label->setGeometry(QRect(20, 0, 58, 16));
        label_2 = new QLabel(AjoutCamion);
        label_2->setObjectName(QString::fromUtf8("label_2"));
        label_2->setGeometry(QRect(20, 50, 131, 16));
        label_3 = new QLabel(AjoutCamion);
        label_3->setObjectName(QString::fromUtf8("label_3"));
        label_3->setGeometry(QRect(20, 100, 131, 16));
        label_4 = new QLabel(AjoutCamion);
        label_4->setObjectName(QString::fromUtf8("label_4"));
        label_4->setGeometry(QRect(20, 150, 131, 16));

        retranslateUi(AjoutCamion);
        QObject::connect(buttonBox, SIGNAL(accepted()), AjoutCamion, SLOT(accept()));
        QObject::connect(buttonBox, SIGNAL(rejected()), AjoutCamion, SLOT(reject()));

        QMetaObject::connectSlotsByName(AjoutCamion);
    } // setupUi

    void retranslateUi(QDialog *AjoutCamion)
    {
        AjoutCamion->setWindowTitle(QCoreApplication::translate("AjoutCamion", "AjoutCamion", nullptr));
        label->setText(QCoreApplication::translate("AjoutCamion", "Niv", nullptr));
        label_2->setText(QCoreApplication::translate("AjoutCamion", "Immatriculation", nullptr));
        label_3->setText(QCoreApplication::translate("AjoutCamion", "Poids", nullptr));
        label_4->setText(QCoreApplication::translate("AjoutCamion", "Essieux", nullptr));
    } // retranslateUi

};

namespace Ui {
    class AjoutCamion: public Ui_AjoutCamion {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_AJOUTCAMION_H
