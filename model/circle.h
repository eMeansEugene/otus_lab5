//
// Created by Eugene on 23.06.2026.
//

#ifndef OTUS_LAB5_CIRCLE_H
#define OTUS_LAB5_CIRCLE_H
#include "shape.h"

/**
 * @file circle.h
 * @brief Примитив «Окружность»
 */

/**
 * @brief Графический примитив — окружность, заданная центром и радиусом.
 */
class Circle : public Shape {
public:
    /**
     * @brief Конструктор.
     * @param cx X центра.
     * @param cy Y центра.
     * @param radius Радиус окружности.
     */
    Circle(double cx, double cy, double radius);

    void Draw(Renderer& renderer) const override;

private:
    double cx_;     ///< X центра
    double cy_;     ///< Y центра
    double radius_; ///< Радиус
};
#endif //OTUS_LAB5_CIRCLE_H
