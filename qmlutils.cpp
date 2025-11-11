#include "qmlutils.h"

QmlUtils::QmlUtils() {
    this->db = QSqlDatabase::addDatabase("QSQLITE");
    db.setDatabaseName("test_database");
    if(!db.isValid()) {
        qWarning() << "Database is not valid";
    }
    if(!db.open()) {
        qWarning() << "Could not open database";
    }
}

QmlUtils::~QmlUtils() {
    db.close();
}

QList<QList<QVariant>> QmlUtils::executeSQLQuery(QString queryString, QVariantMap params) {
    QSqlQuery query;
    QList<QList<QVariant>> result;

    query.prepare(queryString);
    for(QVariantMap::const_iterator iter = params.begin(); iter != params.end(); ++iter ){
        auto key = iter.key();
        auto value = iter.value();
        query.bindValue(key,value);
    }
    bool success = query.exec();
    if(!success) {
        qWarning() << "Failed to execute query " << queryString << " with parameters " << params;
    }

    QSqlRecord record = query.record();
    QList<QVariant> row;
    int i;
    while(query.next()) {
        row=QList<QVariant>();

        for(i=0; i<record.count(); i++) {
            row.append(query.value(i));
        }

        result.append(row);
    }

    return result;
}
