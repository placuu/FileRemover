#pragma once

#include <QtWidgets/QMainWindow>
#include "ui_FileRemover.h"

class FileRemover : public QMainWindow
{
    Q_OBJECT

public:
    FileRemover(QWidget* parent = nullptr);
    ~FileRemover();

private slots:
    void Delete();
    void PathDirection();

private:
    Ui::FileRemoverClass ui;
    QString folderPath;
};