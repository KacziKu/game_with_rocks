#include <iostream>
#include "entity/entityView.h"

EntityView::EntityView(Entity entity) {
    std::cout << "EntityView (default): id " << entity.getId() << "\n";
    _entity = &entity;
}

EntityView::EntityView(Entity entity, Color color) {
    _entity = &entity;
    _color = color;
}

Color EntityView::getColor() const {
    return _color;
}

void EntityView::setColor(Color color) {
    _color = color;
}

void EntityView::draw() {
    Vector2 position = _entity->getPosition();
    Vector2 hitBox = _entity->getHitBox();
    Vector2 positionTranslate = {position.x - hitBox.x/2.0f,
                                position.y - hitBox.y};
    DrawRectangleV(positionTranslate, hitBox, _color);
}

Entity EntityView::getEntity() {
    return *_entity;
}