#pragma once

#include "entity/entity.h"

class EntityView {
    public:
        EntityView(Entity *entity);
        EntityView(Entity *entity, Color color);
        virtual ~EntityView() = default;

        virtual void draw();
        Color getColor() const;
        void setColor(Color color);

        Entity *getEntity();

    protected:
        Entity *_entity;
        Color _color;
        
};