#pragma once 

#include <map>
#include <set>
#include <memory>
#include <vector>
#include "entity/entityView.h"
#include "player/playerView.h"

struct Object {
        std::unique_ptr<Entity> object;
        std::unique_ptr<EntityView> view;  
    };


class GameWorld {
    public:
        GameWorld();

        void addObject(std::unique_ptr<Entity> entity, std::unique_ptr<EntityView> view);
        void removeObject(Entity *entity);
        const std::vector<Object> &getObjects() const;
        Player *getPlayer() const;
        void setPlayer();
        void draw();
        void playerUpdate();

    private:
        std::vector<Object> _objects;
        std::unique_ptr<Player> _player;
        std::unique_ptr<PlayerView> _playerView;
};