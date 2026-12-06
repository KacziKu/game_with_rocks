#include "objects/objectsView.h"

ObjectsView::ObjectsView() {}

ObjectsView::ObjectsView(Color color) 
    : _color(color) {}
    

Color ObjectsView::getColor() const {
    return _color;
}

void ObjectsView::setColor(Color color) {
    _color = color;
}

void ObjectsView::draw(const Objects &objects) {
    Vector2 position = objects.getPosition();
    Vector2 hitBox = objects.getHitBox();
    Vector2 positionTranslate = {position.x - hitBox.x/2.0f,
                                position.y - hitBox.y};
    DrawRectangleV(positionTranslate, hitBox, _color);
}