//
// Created by Eugene on 23.06.2026.
//

#ifndef OTUS_LAB5_RENDERER_H
#define OTUS_LAB5_RENDERER_H
/**
 * @file renderer.h
 * @brief Абстрактный интерфейс рендерера
 */

/**
 * @brief Абстрактный рендерер — низкоуровневый холст для отрисовки примитивов.
 *
 * Конкретные реализации (ConsoleRenderer, SvgRenderer и т.д.) определяют,
 * куда и как рисуются примитивы. Слои model и view зависят только от этого
 * интерфейса, не зная друг о друге.
 */
class Renderer {
public:
    virtual ~Renderer() = default;

    /** @brief Нарисовать точку. */
    virtual void DrawPoint(double x, double y) = 0;

    /** @brief Нарисовать отрезок. */
    virtual void DrawLine(double x1, double y1, double x2, double y2) = 0;

    /** @brief Нарисовать окружность. */
    virtual void DrawCircle(double cx, double cy, double radius) = 0;
};
#endif //OTUS_LAB5_RENDERER_H
