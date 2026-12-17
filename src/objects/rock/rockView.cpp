#include <iostream>
#include "objects/rock/rockView.h"
#include "entity/entityView.h"

RockView::RockView(Rock rock) : EntityView::EntityView(rock) {
    std::cout << "RockView (default): id " << rock.getId() << "\n";
    _color = GRAY;
}

RockView::RockView(Rock rock, Color color) : EntityView::EntityView(rock, color) {}