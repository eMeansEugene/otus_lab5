//
// Created by Eugene on 23.06.2026.
//

#include "document.h"

#include <stdexcept>

void Document::AddShape(std::shared_ptr<Shape> shape) {
    shapes_.push_back(std::move(shape));
}

void Document::RemoveShape(std::size_t index) {
    if (index >= shapes_.size()) throw std::out_of_range("Invalid shape index");
    shapes_.erase(shapes_.begin() + static_cast<std::ptrdiff_t>(index));
}

const std::vector<std::shared_ptr<Shape>>& Document::Shapes() const {
    return shapes_;
}

void Document::Clear() {
    shapes_.clear();
}

void Document::ImportFromFile(const std::string& /*path*/) {
    // TODO: десериализация из файла
}

void Document::ExportToFile(const std::string& /*path*/) const {
    // TODO: сериализация в файл
}