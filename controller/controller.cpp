//
// Created by Eugene on 23.06.2026.
//

#include "controller.h"

Controller::Controller(std::shared_ptr<Document> document, std::shared_ptr<View> view) :
    document_(std::move(document)), view_(std::move(view)) {}

void Controller::OnNewDocument() {
    document_->Clear();
    Refresh();
}

void Controller::OnImport(const std::string& path) {
    document_->ImportFromFile(path);
    Refresh();
}

void Controller::OnExport(const std::string& path) const {
    document_->ExportToFile(path);
}

void Controller::OnAddShape(std::shared_ptr<Shape> shape) {
    document_->AddShape(std::move(shape));
    Refresh();
}

void Controller::OnRemoveShape(std::size_t index) {
    document_->RemoveShape(index);
    Refresh();
}

void Controller::Refresh() const {
    view_->Render(*document_);
}