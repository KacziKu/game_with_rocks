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
    Vector2 bodySize = player.getBodySize();
    Vector2 positionTranslate = {position.x - bodySize.x/2.0f,
                                position.y - bodySize.y};
    DrawRectangleV(positionTranslate, bodySize, _color);
}