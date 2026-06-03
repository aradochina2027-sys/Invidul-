#include "mainwindow.h"
#include "TaskDialog.h"
#include "SettingsDialog.h"
#include <QVBoxLayout>
#include <QHBoxLayout>
#include <QPushButton>
#include <QLabel>
#include <QApplication>

MainWindow::MainWindow(QWidget *parent) : QMainWindow(parent) {
    setMinimumSize(850, 650);
    setWindowTitle("Pro Task Manager");
    QWidget *c = new QWidget(this); setCentralWidget(c);
    QVBoxLayout *l = new QVBoxLayout(c);

    filter = new QComboBox();
    filter->addItems({"Всі завдання", "🔴 Високий", "🟡 Середній", "🟢 Низький"});
    connect(filter, &QComboBox::currentTextChanged, this, &MainWindow::filterTasks);

    l->addWidget(new QLabel("Фільтр пріоритетів:"));
    l->addWidget(filter);

    list = new QListWidget();
    l->addWidget(list);

    QHBoxLayout *h = new QHBoxLayout();
    QPushButton *bAdd = new QPushButton("Додати");
    QPushButton *bDel = new QPushButton("Видалити");
    QPushButton *bSet = new QPushButton("Налаштування");
    h->addWidget(bAdd); h->addWidget(bDel); h->addWidget(bSet);
    l->addLayout(h);

    connect(bAdd, &QPushButton::clicked, this, &MainWindow::addTask);
    connect(bDel, &QPushButton::clicked, this, &MainWindow::deleteTask);
    connect(bSet, &QPushButton::clicked, this, &MainWindow::openSettings);

    setAppTheme(true);
}

void MainWindow::setAppTheme(bool dark) {
    QString bg = dark ? "#0c0f14" : "#ffffff";
    QString panel = dark ? "#151921" : "#f1f2f6";
    QString text = dark ? "#ffffff" : "#2d3436";
    QString accent = "#3b5bdb";

    QString style = QString(
                        "QMainWindow { background: %1; }"
                        "QListWidget { background: %2; color: %3; border: 1px solid #dfe6e9; border-radius: 10px; padding: 5px; font-size: 14px; }"
                        "QPushButton { background: %4; color: white; border-radius: 8px; padding: 10px; font-weight: bold; }"
                        "QPushButton:hover { background: #4768f5; }"
                        "QLabel, QComboBox { color: %3; font-weight: 500; font-size: 14px; }"
                        ).arg(bg, panel, text, accent);

    qApp->setStyleSheet(style);
}

void MainWindow::addTask() {
    TaskDialog d(this);
    if(d.exec()) {
        new QListWidgetItem(d.getTitle() + " | " + d.getDate() + " | " + d.getPriority(), list);
    }
}

void MainWindow::deleteTask() {
    if(list->currentItem()) delete list->currentItem();
}

void MainWindow::openSettings() {
    SettingsDialog d(this, this);
    d.exec();
}

void MainWindow::filterTasks() {
    QString f = filter->currentText();
    for(int i=0; i<list->count(); ++i) {
        QListWidgetItem* item = list->item(i);
        item->setHidden(f != "Всі завдання" && !item->text().contains(f));
    }
}
