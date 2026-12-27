#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include "canvaswidget.h"

QT_BEGIN_NAMESPACE
namespace Ui {
class MainWindow;
}
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    explicit MainWindow(QWidget *parent = nullptr);
    ~MainWindow() override;

private slots:
    void on_clearButton_released();
    void on_circleButton_released();
    void on_squareButton_released();
    void on_lineButton_released();
    void on_penSizeSlider_valueChanged(int value);
    void on_shapeSizeSlider_valueChanged(int value);
    void on_redButton_released();
    void on_greenButton_released();
    void on_blueButton_released();
    void on_yellowButton_released();
    void on_blackButton_released();
    void on_whiteButton_released();
    void on_pinkButton_released();
    void on_turquoiseButton_released();

private:
    Ui::MainWindow *ui;

    CanvasWidget *canvas = nullptr;
};
#endif // MAINWINDOW_H
