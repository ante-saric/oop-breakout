#pragma once

class Brick {
private:
    float x;
    float y;
    float width;
    float height;
    bool destroyed = false;

public:
    Brick(float x, float y, float width, float height)
        : x(x), y(y), width(width), height(height) {}

    float getX() const { return x; }
    float getY() const { return y; }
    float getWidth() const { return width; }
    float getHeight() const { return height; }
    bool isDestroyed() const { return destroyed; }
    void destroy() { destroyed = true; }
};