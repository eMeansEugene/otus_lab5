//
// Created by Eugene on 23.06.2026.
//

#ifndef OTUS_LAB5_LINE_H
#define OTUS_LAB5_LINE_H

#include "shape.h"

/**
 * @file line.h
 * @brief Примитив «Отрезок»
 */

/**
 * @brief Графический примитив — отрезок между двумя точками.
 */
class Line : public Shape {
public:
    /**
     * @brief Конструктор.
     * @param x1 X начальной точки.
     * @param y1 Y начальной точки.
     * @param x2 X конечной точки.
     * @param y2 Y конечной точки.
     */
    Line(double x1, double y1, double x2, double y2);

    void Draw(Renderer& renderer) const override;

private:
    double x1_; ///< X начальной точки
    double y1_; ///< Y начальной точки
    double x2_; ///< X конечной точки
    double y2_; ///< Y конечной точки
};


#endif //OTUS_LAB5_LINE_H
