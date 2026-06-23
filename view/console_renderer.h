//
// Created by Eugene on 23.06.2026.
//

#ifndef OTUS_LAB5_CONSOLE_RENDER_H
#define OTUS_LAB5_CONSOLE_RENDER_H

#include "../interfaces/renderer.h"

/**
 * @file console_renderer.h
 * @brief Консольная реализация рендерера
 */

/**
 * @brief Рендерер, выводящий примитивы в стандартный поток вывода.
 *
 * Используется для демонстрации и отладки. В реальном проекте
 * заменяется на GUI/SVG/OpenGL реализацию.
 */
class ConsoleRenderer : public Renderer {
public:
    void DrawPoint(double x, double y) override;
    void DrawLine(double x1, double y1, double x2, double y2) override;
    void DrawCircle(double cx, double cy, double radius) override;
};


#endif //OTUS_LAB5_CONSOLE_RENDER_H
