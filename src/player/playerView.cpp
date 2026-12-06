#include "player/playerView.h"
#include "player/player.h"

PlayerView::PlayerView() {}

PlayerView::PlayerView(Color color) {
    _color = color;
}

Color PlayerView::getColor() const {
    return _color;
}

void PlayerView::setColor(Color color) {
    _color = color;
}

void PlayerView::draw(const Player &player) {
    Vector2 position = player.getPosition();
    Vector2 hitBox = player.getHitBox();
    Vector2 positionTranslate = {position.x - hitBox.x/2.0f,
                                position.y - hitBox.y};
    DrawRectangleV(positionTranslate, hitBox, _color);
}