#include "player/playerView.h"
#include "player/player.h"

PlayerView::PlayerView(Player *player) : EntityView::EntityView(player) {
    _color = VIOLET;
}

PlayerView::PlayerView(Player *player, Color color) : EntityView::EntityView(player, color) {}

void PlayerView::draw() {
    Vector2 position = _entity->getPosition();
    Vector2 hitBox = _entity->getHitBox();
    Vector2 positionTranslate = {position.x - hitBox.x/2.0f,
                                position.y - hitBox.y};
    DrawRectangleV(positionTranslate, hitBox, _color);
}