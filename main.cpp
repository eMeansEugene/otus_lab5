#include <memory>
#include <string>

#include "controller/controller.h"
#include "model/circle.h"
#include "model/document.h"
#include "model/line.h"
#include "model/point.h"
#include "view/console_renderer.h"
#include "view/view.h"
 
// --- GUI-обработчики ---
 
void OnNewClicked(Controller& controller) {
    controller.OnNewDocument();
}
 
void OnOpenClicked(Controller& controller, const std::string& path) {
    controller.OnImport(path);
}
 
void OnSaveClicked(const Controller& controller, const std::string& path) {
    controller.OnExport(path);
}
 
void OnAddPointClicked(Controller& controller, double x, double y) {
    controller.OnAddShape(std::make_shared<Point>(x, y));
}
 
void OnAddLineClicked(Controller& controller, double x1, double y1, double x2, double y2) {
    controller.OnAddShape(std::make_shared<Line>(x1, y1, x2, y2));
}
 
void OnAddCircleClicked(Controller& controller, double cx, double cy, double radius) {
    controller.OnAddShape(std::make_shared<Circle>(cx, cy, radius));
}
 
void OnDeleteShapeClicked(Controller& controller, std::size_t index) {
    controller.OnRemoveShape(index);
}
 
// --- main ---
 
int main() {
    auto document = std::make_shared<Document>();
    auto renderer = std::make_shared<ConsoleRenderer>();
    auto view = std::make_shared<View>(renderer);
    Controller controller(document, view);
 
    OnAddPointClicked(controller, 1.0, 2.0);
    OnAddLineClicked(controller, 0.0, 0.0, 5.0, 5.0);
    OnAddCircleClicked(controller, 3.0, 3.0, 4.0);
    OnDeleteShapeClicked(controller, 0);
    OnSaveClicked(controller, "output.vec");
    OnNewClicked(controller);
 
    return 0;
}