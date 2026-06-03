#include "SettingsDialog.h"
#include "mainwindow.h"
#include <QVBoxLayout>
#include <QRadioButton>
#include <QPushButton>
#include <QGroupBox>

SettingsDialog::SettingsDialog(QWidget *p, MainWindow *mw) : QDialog(p) {
    setWindowTitle("Налаштування");
    QVBoxLayout *l = new QVBoxLayout(this);
    QGroupBox *g = new QGroupBox("Тема");
    QVBoxLayout *gl = new QVBoxLayout();
    QRadioButton *dark = new QRadioButton("Темна");
    QRadioButton *light = new QRadioButton("Світла");
    dark->setChecked(true);
    gl->addWidget(dark); gl->addWidget(light);
    g->setLayout(gl);

    QPushButton *apply = new QPushButton("Застосувати");
    connect(apply, &QPushButton::clicked, [=]() {
        mw->setAppTheme(dark->isChecked());
        accept();
    });

    l->addWidget(g); l->addWidget(apply);
}
