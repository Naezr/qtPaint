#ifndef CANVASWIDGET_H
#define CANVASWIDGET_H

#include <QObject>
#include <QWidget>
#include <QImage>
#include <QPoint>

enum BrushType {LINE, CIRCLE, SQUARE};

class CanvasWidget : public QWidget {
    Q_OBJECT
public:
    CanvasWidget(QWidget *parent = nullptr);
    void clearCanvas();
    void setBrush(BrushType);
    void setPenSize(int);
    void setShapeSize(int);
    void setColor(QColor);

protected:
    void paintEvent(QPaintEvent *event) override;
    void mousePressEvent(QMouseEvent *event) override;
    void mouseMoveEvent(QMouseEvent *event) override;
    void mouseReleaseEvent(QMouseEvent *event) override;

private:
    QImage m_image;
    QPoint m_lastPoint;
    bool   m_drawing   = false;
    int    m_penWidth  = 4;
    int    m_shapeSize = 42;
    QColor m_penColor  = Qt::black;
    BrushType m_brush  = LINE;
};
#endif // CANVASWIDGET_H
