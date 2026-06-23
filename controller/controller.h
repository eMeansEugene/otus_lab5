//
// Created by Eugene on 23.06.2026.
//

#ifndef OTUS_LAB5_CONTROLLER_H
#define OTUS_LAB5_CONTROLLER_H
#include <memory>
#include <string>

#include "../model/document.h"
#include "../view/view.h"

/**
 * @file controller.h
 * @brief Контроллер MVC
 */

/**
 * @brief Контроллер — связывает модель и вьювер, обрабатывает команды GUI.
 *
 * Принимает команды от обработчиков GUI, передаёт их в @ref Document
 * и обновляет @ref View после каждого изменения.
 */
class Controller {
public:
    /**
     * @brief Конструктор.
     * @param document Умный указатель на модель документа.
     * @param view     Умный указатель на вьювер.
     */
    Controller(std::shared_ptr<Document> document, std::shared_ptr<View> view);

    /** @brief Создать новый пустой документ. */
    void OnNewDocument();

    /**
     * @brief Импортировать документ из файла.
     * @param path Путь к файлу.
     */
    void OnImport(const std::string& path);

    /**
     * @brief Экспортировать документ в файл.
     * @param path Путь к файлу.
     */
    void OnExport(const std::string& path) const;

    /**
     * @brief Добавить примитив в документ.
     * @param shape Умный указатель на примитив.
     */
    void OnAddShape(std::shared_ptr<Shape> shape);

    /**
     * @brief Удалить примитив из документа.
     * @param index Индекс примитива.
     */
    void OnRemoveShape(std::size_t index);

private:
    /** @brief Перерисовать документ во вьювере. */
    void Refresh() const;

    std::shared_ptr<Document> document_; ///< Модель документа
    std::shared_ptr<View> view_;         ///< Вьювер
};

#endif // OTUS_LAB5_CONTROLLER_H
