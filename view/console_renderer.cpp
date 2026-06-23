//
// Created by Eugene on 23.06.2026.
//

#include "console_renderer.h"
#include <iostream>

void ConsoleRenderer::DrawPoint(double x, double y) {
    std::cout << "Point(" << x << ", " << y << ")\n";
}

void ConsoleRenderer::DrawLine(double x1, double y1, double x2, double y2) {
    std::cout << "Line(" << x1 << "," << y1 << " -> " << x2 << "," << y2 << ")\n";
}

void ConsoleRenderer::DrawCircle(double cx, double cy, double radius) {
    std::cout << "Circle(center=" << cx << "," << cy << " r=" << radius << ")\n";
}