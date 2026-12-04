#pragma once

class Ball {
private:
    float x;
    float y;
    float radius;

public:
    Ball(float x, float y, float radius)
        : x(x), y(y), radius(radius) {}

    float getX() const { return x; }
    float getY() const { return y; }
    float getRadius() const { return radius; }
};