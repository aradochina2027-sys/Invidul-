#ifndef MAINWINDOW_H
#define MAINWINDOW_H
#include <QMainWindow>
#include <QListWidget>
#include <QComboBox>

class MainWindow : public QMainWindow {
    Q_OBJECT
public:
    explicit MainWindow(QWidget *parent = nullptr);
    void setAppTheme(bool dark);
private slots:
    void addTask();
    void deleteTask();
    void openSettings();
    void filterTasks();
private:
    QListWidget *list;
    QComboBox *filter;
};
#endif
