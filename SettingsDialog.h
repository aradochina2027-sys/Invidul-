#ifndef SETTINGSDIALOG_H
#define SETTINGSDIALOG_H
#include <QDialog>
class MainWindow;

class SettingsDialog : public QDialog {
    Q_OBJECT
public:
    SettingsDialog(QWidget *p, MainWindow *mw);
};
#endif
