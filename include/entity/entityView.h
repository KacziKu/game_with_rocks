#pragma once

#include "entity/entity.h"

class EntityView {
    public:
        void draw(const Entity &entity);
        Color getColor() const;
        void setColor(Color color);

    protected:
        Color _color;
};