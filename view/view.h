//
// Created by Eugene on 23.06.2026.
//

#ifndef OTUS_LAB5_VIEW_H
#define OTUS_LAB5_VIEW_H

#include <memory>

#include "../interfaces/renderer.h"
#include "../model/document.h"

/**
 * @file view.h
 * @brief Вьювер документа
 */

/**
 * @brief Вьювер — отображает документ через абстрактный рендерер.
 *
 * Обходит все примитивы документа и вызывает их метод Draw(),
 * делегируя конкретную отрисовку рендереру.
 */
class View {
public:
    /**
     * @brief Конструктор.
     * @param renderer Умный указатель на рендерер.
     */
    explicit View(std::shared_ptr<Renderer> renderer);

    /**
     * @brief Отрисовать все примитивы документа.
     * @param document Документ для отображения.
     */
    void Render(const Document& document) const;

private:
    std::shared_ptr<Renderer> renderer_; ///< Рендерер для отрисовки
};



#endif //OTUS_LAB5_VIEW_H
