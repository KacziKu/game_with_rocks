#pragma once

#include "raylib.h"
#include "objects/objects.h"

class ObjectsView {
    public:
        ObjectsView();
        ObjectsView(Color color);

        Color getColor() const;
        void setColor(Color color);
        void draw(const Objects &objects);

    private:
        Color _color = BLACK;
};