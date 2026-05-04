/****************************************************************************
** Meta object code from reading C++ file 'fenetrePrincipale.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.15.13)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "fenetrePrincipale.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'fenetrePrincipale.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.15.13. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_fenetrePrincipale_t {
    QByteArrayData data[12];
    char stringdata0[128];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_fenetrePrincipale_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_fenetrePrincipale_t qt_meta_stringdata_fenetrePrincipale = {
    {
QT_MOC_LITERAL(0, 0, 17), // "fenetrePrincipale"
QT_MOC_LITERAL(1, 18, 7), // "quitter"
QT_MOC_LITERAL(2, 26, 0), // ""
QT_MOC_LITERAL(3, 27, 11), // "addVehicule"
QT_MOC_LITERAL(4, 39, 9), // "addCamion"
QT_MOC_LITERAL(5, 49, 19), // "chargerProprietaire"
QT_MOC_LITERAL(6, 69, 11), // "delVehicule"
QT_MOC_LITERAL(7, 81, 15), // "afficheVehicule"
QT_MOC_LITERAL(8, 97, 10), // "verifInput"
QT_MOC_LITERAL(9, 108, 11), // "std::string"
QT_MOC_LITERAL(10, 120, 3), // "niv"
QT_MOC_LITERAL(11, 124, 3) // "imm"

    },
    "fenetrePrincipale\0quitter\0\0addVehicule\0"
    "addCamion\0chargerProprietaire\0delVehicule\0"
    "afficheVehicule\0verifInput\0std::string\0"
    "niv\0imm"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_fenetrePrincipale[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
       7,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

 // slots: name, argc, parameters, tag, flags
       1,    0,   49,    2, 0x08 /* Private */,
       3,    0,   50,    2, 0x08 /* Private */,
       4,    0,   51,    2, 0x08 /* Private */,
       5,    0,   52,    2, 0x08 /* Private */,
       6,    0,   53,    2, 0x08 /* Private */,
       7,    0,   54,    2, 0x08 /* Private */,
       8,    2,   55,    2, 0x08 /* Private */,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Bool, 0x80000000 | 9, 0x80000000 | 9,   10,   11,

       0        // eod
};

void fenetrePrincipale::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<fenetrePrincipale *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->quitter(); break;
        case 1: _t->addVehicule(); break;
        case 2: _t->addCamion(); break;
        case 3: _t->chargerProprietaire(); break;
        case 4: _t->delVehicule(); break;
        case 5: _t->afficheVehicule(); break;
        case 6: { bool _r = _t->verifInput((*reinterpret_cast< std::string(*)>(_a[1])),(*reinterpret_cast< std::string(*)>(_a[2])));
            if (_a[0]) *reinterpret_cast< bool*>(_a[0]) = std::move(_r); }  break;
        default: ;
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject fenetrePrincipale::staticMetaObject = { {
    QMetaObject::SuperData::link<QMainWindow::staticMetaObject>(),
    qt_meta_stringdata_fenetrePrincipale.data,
    qt_meta_data_fenetrePrincipale,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *fenetrePrincipale::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *fenetrePrincipale::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_fenetrePrincipale.stringdata0))
        return static_cast<void*>(this);
    return QMainWindow::qt_metacast(_clname);
}

int fenetrePrincipale::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QMainWindow::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 7)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 7;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 7)
            *reinterpret_cast<int*>(_a[0]) = -1;
        _id -= 7;
    }
    return _id;
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
