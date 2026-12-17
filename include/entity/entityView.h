#pragma once

#include "entity/entity.h"

class EntityView {
    public:
        EntityView(Entity entity);
        EntityView(Entity entity, Color color);

        void draw();
        Color getColor() const;
        void setColor(Color color);

        Entity getEntity();

    protected:
        Color _color = BLACK;
        Entity *_entity = nullptr;
};