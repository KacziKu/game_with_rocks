#include "player/playerView.h"
#include "player/player.h"

PlayerView::PlayerView(Player *player) : EntityView::EntityView(player) {
    _color = VIOLET;
}

PlayerView::PlayerView(Player *player, Color color) : EntityView::EntityView(player, color) {}
