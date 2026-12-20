#pragma once 

#include <map>
#include <set>
#include <memory>
#include <vector>
#include "entity/entityView.h"

class GameWorld {
    public:
        GameWorld();

        void addObject(std::unique_ptr<Entity> entity, std::unique_ptr<EntityView> view);
        void removeObject(Entity entity);
        void draw();
        const std::vector<Entity> getObjects() const;

    private:
        struct Object {
            std::unique_ptr<Entity> object;
            std::unique_ptr<EntityView> view;  
        };
        std::vector<Object> _objects;
};