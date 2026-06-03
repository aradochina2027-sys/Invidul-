#ifndef TASKDIALOG_H
#define TASKDIALOG_H
#include <QDialog>
#include <QLineEdit>
#include <QComboBox>
#include <QDateEdit>

class TaskDialog : public QDialog {
    Q_OBJECT
    QLineEdit *title;
    QComboBox *priority;
    QDateEdit *date;
public:
    TaskDialog(QWidget *p);
    QString getTitle();
    QString getPriority();
    QString getDate();
};
#endif
