//
// Created by Eugene on 23.06.2026.
//

#ifndef OTUS_LAB5_POINT_H
#define OTUS_LAB5_POINT_H
#include "shape.h"

#include "shape.h"

/**
 * @file point.h
 * @brief Примитив «Точка»
 */

/**
 * @brief Графический примитив — точка в 2D-пространстве.
 */
class Point : public Shape {
public:
    /**
     * @brief Конструктор.
     * @param x Координата X.
     * @param y Координата Y.
     */
    Point(double x, double y);

    void Draw(Renderer& renderer) const override;

private:
    double x_; ///< Координата X
    double y_; ///< Координата Y
};
#endif //OTUS_LAB5_POINT_H
