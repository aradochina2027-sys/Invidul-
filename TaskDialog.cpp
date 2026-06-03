#include "TaskDialog.h"
#include <QVBoxLayout>
#include <QPushButton>
#include <QLabel>

TaskDialog::TaskDialog(QWidget *p) : QDialog(p) {
    setWindowTitle("Нове завдання");
    QVBoxLayout *l = new QVBoxLayout(this);
    title = new QLineEdit();
    title->setPlaceholderText("Назва...");
    date = new QDateEdit(QDate::currentDate()); date->setCalendarPopup(true);
    priority = new QComboBox(); priority->addItems({"🔴 Високий", "🟡 Середній", "🟢 Низький"});
    QPushButton *b = new QPushButton("Зберегти");
    l->addWidget(new QLabel("Назва:")); l->addWidget(title);
    l->addWidget(new QLabel("Дата:")); l->addWidget(date);
    l->addWidget(new QLabel("Пріоритет:")); l->addWidget(priority);
    l->addWidget(b);
    connect(b, &QPushButton::clicked, this, &QDialog::accept);
}

QString TaskDialog::getTitle() { return title->text(); }
QString TaskDialog::getPriority() { return priority->currentText(); }
QString TaskDialog::getDate() { return date->date().toString("dd.MM.yyyy"); }
