cmake_minimum_required(VERSION 3.16)

project(my_game)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(
    game 
    src/main.cpp
    
    src/player/player.cpp
    src/player/playerView.cpp
    src/player/playerControler.cpp
    
    src/objects/objects.cpp
    src/objects/objectsView.cpp
)

target_include_directories(game PRIVATE
    ${PROJECT_SOURCE_DIR}/include
)

target_link_libraries(
    game
    PRIVATE
    raylib
    GL
    m
    pthread
    dl
    rt
    X11
)