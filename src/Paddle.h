#pragma once

class Paddle {
private:
    float x;
    float y;
    float width;
    float height;

public:
    Paddle(float x, float y, float width, float height)
        : x(x), y(y), width(width), height(height) {}

    float getX() const { return x; }
    float getY() const { return y; }
    float getWidth() const { return width; }
    float getHeight() const { return height; }
};