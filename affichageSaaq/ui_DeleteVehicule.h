/********************************************************************************
** Form generated from reading UI file 'DeleteVehicule.ui'
**
** Created by: Qt User Interface Compiler version 5.15.13
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_DELETEVEHICULE_H
#define UI_DELETEVEHICULE_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QDialogButtonBox>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>

QT_BEGIN_NAMESPACE

class Ui_DeleteVehicule
{
public:
    QDialogButtonBox *buttonBox;
    QLineEdit *Niv;
    QLabel *label;

    void setupUi(QDialog *DeleteVehicule)
    {
        if (DeleteVehicule->objectName().isEmpty())
            DeleteVehicule->setObjectName(QString::fromUtf8("DeleteVehicule"));
        DeleteVehicule->resize(400, 120);
        buttonBox = new QDialogButtonBox(DeleteVehicule);
        buttonBox->setObjectName(QString::fromUtf8("buttonBox"));
        buttonBox->setGeometry(QRect(30, 80, 341, 32));
        buttonBox->setOrientation(Qt::Horizontal);
        buttonBox->setStandardButtons(QDialogButtonBox::Cancel|QDialogButtonBox::Ok);
        Niv = new QLineEdit(DeleteVehicule);
        Niv->setObjectName(QString::fromUtf8("Niv"));
        Niv->setGeometry(QRect(20, 30, 351, 24));
        label = new QLabel(DeleteVehicule);
        label->setObjectName(QString::fromUtf8("label"));
        label->setGeometry(QRect(20, 10, 58, 16));

        retranslateUi(DeleteVehicule);
        QObject::connect(buttonBox, SIGNAL(accepted()), DeleteVehicule, SLOT(accept()));
        QObject::connect(buttonBox, SIGNAL(rejected()), DeleteVehicule, SLOT(reject()));

        QMetaObject::connectSlotsByName(DeleteVehicule);
    } // setupUi

    void retranslateUi(QDialog *DeleteVehicule)
    {
        DeleteVehicule->setWindowTitle(QCoreApplication::translate("DeleteVehicule", "DeleteVehicule", nullptr));
        label->setText(QCoreApplication::translate("DeleteVehicule", "Niv", nullptr));
    } // retranslateUi

};

namespace Ui {
    class DeleteVehicule: public Ui_DeleteVehicule {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_DELETEVEHICULE_H
