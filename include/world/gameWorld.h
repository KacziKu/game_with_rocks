#pragma once 

#include <map>
#include <set>
#include <vector>
#include "entity/entityView.h"

class GameWorld {
    public:
        GameWorld();

        void addObject(Entity entity);
        void removeObject(Entity entity);
        void draw();
        const std::vector<Entity> getObjects() const;

    private:
        std::vector<Entity> _objects;
        std::vector<EntityView> _views;
};