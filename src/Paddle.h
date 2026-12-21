#pragma once

class Paddle {
private:
    float x;
    float y;
    float width;
    float height;
    float speed;

public:
    Paddle(float x, float y, float width, float height, float speed)
        : x(x), y(y), width(width), height(height), speed(speed) {}

    // AI-generated: B02 - kretanje palice uz deltaTime i ograničenje unutar ekrana
    void move(int direction, float dt, float screenWidth) {
        x += direction * speed * dt;

        if (x < 0.0f) {
            x = 0.0f;
        }
        if (x + width > screenWidth) {
            x = screenWidth - width;
        }
    }

    float getX() const { return x; }
    float getY() const { return y; }
    float getWidth() const { return width; }
    float getHeight() const { return height; }
};