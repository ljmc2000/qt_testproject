#include "webimageprovider.h"

WebImageProvider::WebImageProvider(): QQuickImageProvider(QQuickImageProvider::Pixmap) {
}

QPixmap WebImageProvider::requestPixmap(const QString &id, QSize *size, const QSize &requestedSize) {
    QNetworkRequest request = QNetworkRequest(QUrl(BACKEND_URL+id));
    QNetworkReply* response = netman.get(request);
    QImage img;
    connect(response, &QNetworkReply::finished, &eventLoop, &QEventLoop::quit);
    eventLoop.exec();

    QImage image;
    if(response->error()!=QNetworkReply::NoError) {
        image = Assets::defaultImage;
    }
    else {
        image = QImage::fromData(response->readAll());
    }
    response->deleteLater();
    return QPixmap::fromImage(image);
}
