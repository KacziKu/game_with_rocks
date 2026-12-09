#include "entity/entityView.h"

Color EntityView::getColor() const {
    return _color;
}

void EntityView::setColor(Color color) {
    _color = color;
}

void EntityView::draw(const Entity &entity) {
    Vector2 position = entity.getPosition();
    Vector2 hitBox = entity.getHitBox();
    Vector2 positionTranslate = {position.x - hitBox.x/2.0f,
                                position.y - hitBox.y};
    DrawRectangleV(positionTranslate, hitBox, _color);
}
