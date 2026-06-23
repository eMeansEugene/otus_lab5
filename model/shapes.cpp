//
// Created by Eugene on 23.06.2026.
//

#include "circle.h"
#include "line.h"
#include "point.h"

Point::Point(double x, double y) : x_(x), y_(y) {}
void Point::Draw(Renderer& renderer) const {
    renderer.DrawPoint(x_, y_);
}

Line::Line(double x1, double y1, double x2, double y2) : x1_(x1), y1_(y1), x2_(x2), y2_(y2) {}
void Line::Draw(Renderer& renderer) const {
    renderer.DrawLine(x1_, y1_, x2_, y2_);
}

Circle::Circle(double cx, double cy, double radius) : cx_(cx), cy_(cy), radius_(radius) {}
void Circle::Draw(Renderer& renderer) const {
    renderer.DrawCircle(cx_, cy_, radius_);
}
