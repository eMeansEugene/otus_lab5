//
// Created by Eugene on 23.06.2026.
//

#include "view.h"

View::View(std::shared_ptr<Renderer> renderer) : renderer_(std::move(renderer)) {}

void View::Render(const Document& document) const {
    for (const auto& shape : document.Shapes()) {
        shape->Draw(*renderer_);
    }
}
