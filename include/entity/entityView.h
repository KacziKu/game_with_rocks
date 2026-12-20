#pragma once

#include "entity/entity.h"

class EntityView {
    public:
        EntityView(Entity *entity);
        EntityView(Entity *entity, Color color);
        virtual ~EntityView() = default;

        virtual void draw();
        virtual Color getColor() const;
        virtual void setColor(Color color);

        virtual Entity *getEntity();

    protected:
        Entity *_entity;
        Color _color;
        
};