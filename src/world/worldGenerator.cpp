#include <iostream>
#include "world/worldGenerator.h"
#include "objects/rock/rock.h"

WorldGenerator::WorldGenerator() {}

void WorldGenerator::generate(GameWorld &world) {
    Rock r1 = Rock({350, 350}, {32, 32});
    Rock r2 = Rock({450, 450}, {32, 32});
    Rock r3 = Rock({150, 150}, {32, 32});
    Rock r4 = Rock({50, 50}, {32, 32});
    std::cout << "Assign to world\n";
    world.addObject(r1);
    world.addObject(r2);
    world.addObject(r3);
    world.addObject(r4);
}