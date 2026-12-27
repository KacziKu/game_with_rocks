#include <iostream>
#include <vector>
#include "world/worldGenerator.h"
#include "objects/rock/rock.h"
#include "objects/rock/rockView.h"


WorldGenerator::WorldGenerator(GameWorld *world) {
    _world = world;
}

void WorldGenerator::generate() {
    auto r1 = std::make_unique<Rock>(Vector2{350, 350}, Vector2{32,32});
    auto view1 = std::make_unique<RockView>(r1.get());

    auto r2 = std::make_unique<Rock>(Vector2{450, 450}, Vector2{32,32});
    auto view2 = std::make_unique<RockView>(r2.get());

    auto r3 = std::make_unique<Rock>(Vector2{250, 250}, Vector2{32,32});
    auto view3 = std::make_unique<RockView>(r3.get());

    auto r4 = std::make_unique<Rock>(Vector2{50, 50}, Vector2{32,32});
    auto view4 = std::make_unique<RockView>(r4.get());

    _world->addObject(std::move(r1), std::move(view1));
    _world->addObject(std::move(r2), std::move(view2));
    _world->addObject(std::move(r3), std::move(view3));
    _world->addObject(std::move(r4), std::move(view4));
}

void WorldGenerator::gameUpdate() {
    const std::vector<Object> &objects = _world->getObjects();
    for(int i = 0; i < objects.size(); i++) {
        std::cout << objects[i].object->getId() << "\n";
    }

    if(IsKeyPressed(KEY_R)) {
        if(!objects.empty()) {
            _world->removeObject(objects[0].object.get());
        }
    }
        for(int i = 0; i < objects.size(); i++) {
        std::cout << objects[i].object->getId() << "\n";
    }
}