//
// Created by Eugene on 23.06.2026.
//

#ifndef OTUS_LAB5_DOCUMENT_H
#define OTUS_LAB5_DOCUMENT_H


#include <memory>
#include <string>
#include <vector>

#include "shape.h"

/**
 * @file document.h
 * @brief Модель документа векторного редактора
 */

/**
 * @brief Модель — хранит коллекцию примитивов и управляет документом.
 *
 * Отвечает за добавление/удаление примитивов, создание нового документа,
 * а также импорт и экспорт в файл.
 */
class Document {
public:
    Document() = default;

    /**
     * @brief Добавить примитив в документ.
     * @param shape Умный указатель на примитив.
     */
    void AddShape(std::shared_ptr<Shape> shape);

    /**
     * @brief Удалить примитив по индексу.
     * @param index Индекс примитива в коллекции.
     * @throws std::out_of_range если индекс вне диапазона.
     */
    void RemoveShape(std::size_t index);

    /**
     * @brief Получить все примитивы документа.
     * @return Константная ссылка на коллекцию примитивов.
     */
    const std::vector<std::shared_ptr<Shape>>& Shapes() const;

    /** @brief Очистить документ (создать новый). */
    void Clear();

    /**
     * @brief Импортировать документ из файла.
     * @param path Путь к файлу.
     */
    void ImportFromFile(const std::string& path);

    /**
     * @brief Экспортировать документ в файл.
     * @param path Путь к файлу.
     */
    void ExportToFile(const std::string& path) const;

private:
    std::vector<std::shared_ptr<Shape>> shapes_; ///< Коллекция примитивов
};


#endif //OTUS_LAB5_DOCUMENT_H
