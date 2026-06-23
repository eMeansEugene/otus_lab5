//
// Created by Eugene on 23.06.2026.
//

#ifndef OTUS_LAB5_SHAPE_H
#define OTUS_LAB5_SHAPE_H

#include "../interfaces/renderer.h"

/**
 * @file shape.h
 * @brief Абстрактный графический примитив
 */

/**
 * @brief Базовый класс для всех графических примитивов.
 *
 * Полиморфный интерфейс: каждый наследник знает, как нарисовать
 * себя через переданный @ref Renderer, не завися от конкретной реализации.
 */
class Shape {
public:
    virtual ~Shape() = default;

    /**
     * @brief Нарисовать примитив через рендерер.
     * @param renderer Абстрактный рендерер для отрисовки.
     */
    virtual void Draw(Renderer& renderer) const = 0;
};
#endif //OTUS_LAB5_SHAPE_H
