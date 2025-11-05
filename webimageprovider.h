#ifndef WEBIMAGEPROVIDER_H
#define WEBIMAGEPROVIDER_H

#include "assets.h"

#include <QQuickImageProvider>
#include <QNetworkAccessManager>
#include <QEventLoop>
#include <QNetworkReply>
#include <QImage>

static QString BACKEND_URL = "http://localhost:8000/";
class WebImageProvider: public QQuickImageProvider
{
public:
    WebImageProvider();
    QPixmap requestPixmap(const QString &id, QSize *size, const QSize &requestedSize) override;
private:
    QNetworkAccessManager netman;
    QEventLoop eventLoop;
};

#endif // WEBIMAGEPROVIDER_H
