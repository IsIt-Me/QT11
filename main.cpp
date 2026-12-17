#include <QApplication>
#include <QMessageBox>

#include "mainwindow.h"
#include "postgresstartup.h"

int main(int argc, char *argv[])
{
    prepareLocalQtPlugins(argv[0]);
    QApplication app(argc, argv);

    // Имена определяют каталог данных, а значит и путь к файлу базы.
    QCoreApplication::setOrganizationName(QStringLiteral("University"));
    QCoreApplication::setApplicationName(QStringLiteral("PhoneBook"));

    const QString postgresError = prepareLocalPostgres();
    if (!postgresError.isEmpty()) {
        QMessageBox::warning(nullptr, QStringLiteral("PostgreSQL"), postgresError);
    }

    MainWindow window;
    window.show();

    return app.exec();
}
