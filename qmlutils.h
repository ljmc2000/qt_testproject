#ifndef QMLUTILS_H
#define QMLUTILS_H

#include <QObject>
#include <QList>
#include <QMap>
#include <QDebug>
#include <QtSql/QSqlDatabase>
#include <QtSql/QSqlQuery>
#include <QtSql/QSqlRecord>

class QmlUtils : public QObject
{
    Q_OBJECT
public:
    QmlUtils();
    ~QmlUtils();

    void initializeDB();

public slots:
    QList<QList<QVariant>> executeSQLQuery(QString query, QVariantMap params=QVariantMap());
private:
    QSqlDatabase db;
};

#endif // QMLUTILS_H
