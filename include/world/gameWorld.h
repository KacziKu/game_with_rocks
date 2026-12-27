#pragma once 

#include <map>
#include <set>
#include <memory>
#include <vector>
#include "entity/entityView.h"
#include "player/player.h"

struct Object {
        std::unique_ptr<Entity> object;
        std::unique_ptr<EntityView> view;  
    };

class GameWorld {
    public:
        GameWorld(Player *player);

        void addObject(std::unique_ptr<Entity> entity, std::unique_ptr<EntityView> view);
        void removeObject(Entity *entity);
        const std::vector<Object> &getObjects() const;
        void draw();

    private:
        std::vector<Object> _objects;
        Player *_player;
};