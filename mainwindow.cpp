#include "mainwindow.h"
#include "ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    canvas = new CanvasWidget(ui->frame);
}

MainWindow::~MainWindow()
{ delete ui; }

void MainWindow::on_clearButton_released()  { canvas->clearCanvas();    }
void MainWindow::on_circleButton_released() { canvas->setBrush(CIRCLE); }
void MainWindow::on_squareButton_released() { canvas->setBrush(SQUARE); }
void MainWindow::on_lineButton_released()   { canvas->setBrush(LINE);   }

void MainWindow::on_penSizeSlider_valueChanged   (int value) { canvas->setPenSize(value);   }
void MainWindow::on_shapeSizeSlider_valueChanged (int value) { canvas->setShapeSize(value); }

void MainWindow::on_redButton_released()       { canvas->setColor(Qt::red);    }
void MainWindow::on_greenButton_released()     { canvas->setColor(Qt::green);  }
void MainWindow::on_blueButton_released()      { canvas->setColor(Qt::blue);   }
void MainWindow::on_yellowButton_released()    { canvas->setColor(Qt::yellow); }
void MainWindow::on_blackButton_released()     { canvas->setColor(Qt::black);  }
void MainWindow::on_whiteButton_released()     { canvas->setColor(Qt::white);  }
void MainWindow::on_pinkButton_released()      { canvas->setColor(QColor(255, 105, 180)); }
void MainWindow::on_turquoiseButton_released() { canvas->setColor(QColor(64,  224, 208)); }