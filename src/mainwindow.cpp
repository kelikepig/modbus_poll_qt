#include "mainwindow.h"
#include <QVBoxLayout>
#include <QLabel>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent) {
    setWindowTitle("Qt Modbus Poll");

    auto *layout = new QVBoxLayout;
    auto *label = new QLabel("Welcome to Qt Modbus Poll!");

    layout->addWidget(label);

    auto *centralWidget = new QWidget;
    centralWidget->setLayout(layout);
    setCentralWidget(centralWidget);
}

MainWindow::~MainWindow() {}
