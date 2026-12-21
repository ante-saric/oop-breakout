#pragma once
#include <cmath>

class Ball {
private:
    float x;
    float y;
    float radius;
    float vx;
    float vy;
    bool launched;

public:
    Ball(float x, float y, float radius)
        : x(x), y(y), radius(radius), vx(0.0f), vy(0.0f), launched(false) {}

    void resetOnPaddle(float paddleX, float paddleY) {
        x = paddleX;
        y = paddleY - radius-1.0f; 
        vx = 0.0f;
        vy = 0.0f;
        launched = false;
    }

  void launch(float speed = 420.0f) {
        if (!launched) {
            launched = true;
            vx = speed * 0.35f;
            vy = -speed;
        }
    }

// AI-generated: B03 - kretanje loptice i odbijanje od zidova
    void update(float dt, float screenWidth, float paddleCenterX, float paddleTopY) {
        if (!launched) {
            x = paddleCenterX;
            y = paddleTopY - radius - 1.0f;
            return;
        }

        x += vx * dt;
        y += vy * dt;

        if (x - radius < 0.0f) {
            x = radius;
            vx = -vx;
        } else if (x + radius > screenWidth) {
            x = screenWidth - radius;
            vx = -vx;
        }

        if (y - radius < 0.0f) {
            y = radius;
            vy = -vy;
        }
    }

    void bounceOffPaddle(float hitOffsetNormalized, float speed = 420.0f) {
        constexpr float maxAngle = 1.05f; // ~60 stupnjeva
        float angle = hitOffsetNormalized * maxAngle;

        vx = speed * std::sin(angle);
        vy = -speed * std::cos(angle);
        if (vy > -120.0f) {
            vy = -120.0f;
        }
    }
    void setVelocity(float newVx, float newVy) {
        vx = newVx;
        vy = newVy;
    }
    bool isLaunched() const { return launched; }
    float getVx() const { return vx; }
    float getVy() const { return vy; }
    float getX() const { return x; }
    float getY() const { return y; }
    float getRadius() const { return radius; }
};