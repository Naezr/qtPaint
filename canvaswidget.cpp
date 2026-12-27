#include "canvaswidget.h"
#include <QPainter>
#include <QMouseEvent>

CanvasWidget::CanvasWidget(QWidget *parent) : QWidget(parent) {
    resize(parent->size());
    setAttribute(Qt::WA_StaticContents);
    m_image = QImage(size(), QImage::Format_ARGB32_Premultiplied);
    m_image.fill(Qt::white);
}

void CanvasWidget::clearCanvas() {
    m_image.fill(Qt::white);
    update();
}

void CanvasWidget::setBrush     (BrushType brush)       { m_brush = brush;     }
void CanvasWidget::setPenSize   (int value)             { m_penWidth = value;  }
void CanvasWidget::setShapeSize (int value)             { m_shapeSize = value; }
void CanvasWidget::setColor     (QColor color) { m_penColor = color;  }

void CanvasWidget::mousePressEvent(QMouseEvent *event) {
    if (event->button() == Qt::LeftButton) {
        if (m_brush == LINE) {
            m_lastPoint = event->pos();
            m_drawing = true;
        } else {
            QPainter painter(&m_image);
            painter.setRenderHint(QPainter::Antialiasing, true);
            painter.setPen(QPen(m_penColor, m_penWidth, Qt::SolidLine,
                                Qt::RoundCap, Qt::RoundJoin));
            if (m_brush == CIRCLE)
                painter.drawEllipse(event->pos(), m_shapeSize, m_shapeSize);
            if (m_brush == SQUARE)
                painter.drawRect(
                    event->pos().x(),
                    event->pos().y(),
                    m_shapeSize, m_shapeSize );
            update();
        }

    }
    if (event->button() == Qt::RightButton) {
        m_penColor = (m_penColor == Qt::black ? Qt::green : Qt::black);
    }
}

void CanvasWidget::mouseMoveEvent(QMouseEvent *event) {
    if ((event->buttons() & Qt::LeftButton) && m_drawing) {
        QPainter painter(&m_image);
        painter.setRenderHint(QPainter::Antialiasing, true);
        painter.setPen(QPen(m_penColor, m_penWidth, Qt::SolidLine,
                            Qt::RoundCap, Qt::RoundJoin));
        painter.drawLine(m_lastPoint, event->pos());
        m_lastPoint = event->pos();
        update();
    }
}

void CanvasWidget::mouseReleaseEvent(QMouseEvent *event) {
    if (event->button() == Qt::LeftButton && m_drawing) {
        m_drawing = false;
    }
}

void CanvasWidget::paintEvent(QPaintEvent *event) {
    QPainter painter(this);
    const QRect dirtyRect = event->rect();
    painter.drawImage(dirtyRect, m_image, dirtyRect);
}