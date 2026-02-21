#include "FileRemover.h"
#include <qdebug.h>
#include <qmessagebox.h>
#include <QFileDialog>
#include <QDir>
#include <QFileInfo>
#include <QPalette>

FileRemover::FileRemover(QWidget *parent)
    : QMainWindow(parent)
{
    ui.setupUi(this);
    ui.dateEdit->setDate(QDate::currentDate());

    connect(ui.DeleteButton, &QPushButton::clicked, this, &FileRemover::Delete);
    connect(ui.PathButton, &QPushButton::clicked, this, &FileRemover::PathDirection);
    
    QPalette plainText = ui.test->palette();
    plainText.setColor(QPalette::Base, QColor(27, 169, 204));
    QPalette dateColor = ui.dateEdit->palette();
    dateColor.setColor(QPalette::Base, QColor(27, 169, 204));
    QPalette pal = palette();
    pal.setColor(QPalette::Window, QColor(0, 131, 173));
    pal.setColor(QPalette::Button, QColor(52, 178, 209));
    
    setAutoFillBackground(true);
    setPalette(pal);
    ui.test->setPalette(plainText);
    ui.dateEdit->setPalette(dateColor);
}

FileRemover::~FileRemover()
{}

void FileRemover::PathDirection() {
    folderPath = QFileDialog::getExistingDirectory(this, "Wybierz folder do czyszczenia", QDir::homePath(), QFileDialog::ShowDirsOnly | QFileDialog::DontResolveSymlinks);

    if (!folderPath.isEmpty()) {
        qDebug()<<"Wybrano";
    }
    ui.test->setPlainText(folderPath);
}

void FileRemover::Delete() {

    QStringList filesToDelete;

    QDir dir(folderPath);
    QDate setDate = ui.dateEdit->date();
    QFileInfoList fileList = dir.entryInfoList(QDir::Files);
    for (const QFileInfo& fileInfo : fileList) {
        QDate fileDate = fileInfo.lastModified().date();
            if (fileDate < setDate) {
                QFile::remove(fileInfo.absoluteFilePath());
            }
    }
    QMessageBox debugDelete;
    debugDelete.setText("Usunieto");
    debugDelete.exec();
}