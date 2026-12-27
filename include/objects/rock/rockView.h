#pragma once

#include "entity/entityView.h"
#include "rock.h"

class RockView : public EntityView {
    public:
        RockView(Rock *rock);
        RockView(Rock *rock, Color color);

        void draw() override;
};