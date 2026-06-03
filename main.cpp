#include "mainwindow.h"
#include <QApplication>

int main(int argc, char *argv[]) {
    QApplication a(argc, argv);
    a.setStyleSheet("QDialog, QMainWindow { background: #0c0f14; } QPushButton { background: #3b5bdb; color: white; border-radius: 8px; padding: 10px; font-weight: bold; } QLineEdit, QTextEdit, QComboBox { background: #151921; color: white; border: 1px solid #2d3436; border-radius: 8px; padding: 8px; } QLabel { color: #b2bec3; }");
    MainWindow w;
    w.show();
    return a.exec();
}
