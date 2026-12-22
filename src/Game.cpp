#include "Game.h"
#include <algorithm>
#include <cmath>

Game::Game(int width, int height)
    : screenWidth(width),
      screenHeight(height),
      paddle(width / 2.0f - 60.0f, height - 40.0f, 120.0f, 20.0f, 400.0f),
      ball(width / 2.0f, height - 60.0f, 10.0f) {

    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 8; j++) {
            float bx = 45.0f + j * 90.0f;
            float by = 50.0f + i * 35.0f;
            bricks.emplace_back(bx, by, 80.0f, 25.0f);
        }
    }
    ball.resetOnPaddle(paddle.getX() + paddle.getWidth() * 0.5f, paddle.getY());
}

// AI-generated: B02 - prosljeđivanje unosa i deltaTime u palicu
void Game::update(float dt, int paddleDirection, bool launchBall) {
    if (state != GameState::Playing) {
        return;
    }

    paddle.move(paddleDirection, dt, static_cast<float>(screenWidth));
    if (launchBall && !ball.isLaunched()) {
        ball.launch();
    }

    float paddleCenterX = paddle.getX() + paddle.getWidth() * 0.5f;
    ball.update(dt, static_cast<float>(screenWidth), paddleCenterX, paddle.getY());

    // AI-generated: B03 - AABB sudar kugle i palice s promjenom kuta odbijanja
    if (ball.isLaunched() && ball.getVy() > 0.0f) {
        float px = paddle.getX();
        float py = paddle.getY();
        float pw = paddle.getWidth();
        float ph = paddle.getHeight();

        float closestX = std::clamp(ball.getX(), px, px + pw);
        float closestY = std::clamp(ball.getY(), py, py + ph);
        float dx = ball.getX() - closestX;
        float dy = ball.getY() - closestY;
        float r = ball.getRadius();

        if (dx * dx + dy * dy <= r * r) {
            float offset = (ball.getX() - (px + pw * 0.5f)) / (pw * 0.5f);
            offset = std::clamp(offset, -1.0f, 1.0f);
            float speed = std::hypot(ball.getVx(), ball.getVy());
            ball.bounceOffPaddle(offset, speed);
        }
    }

    float r = ball.getRadius();
    for (auto& brick : bricks) {
        if (brick.isDestroyed()) {
            continue;
        }

        float bx = brick.getX();
        float by = brick.getY();
        float bw = brick.getWidth();
        float bh = brick.getHeight();

        float closestX = std::clamp(ball.getX(), bx, bx + bw);
        float closestY = std::clamp(ball.getY(), by, by + bh);
        float dx = ball.getX() - closestX;
        float dy = ball.getY() - closestY;

        if (dx * dx + dy * dy <= r * r) {
            brick.destroy();
            score += 100;

            if (std::abs(dx) > std::abs(dy)) {
                ball.setVelocity(-ball.getVx(), ball.getVy());
            } else {
                ball.setVelocity(ball.getVx(), -ball.getVy());
            }
            break;
        }
    }

    // AI-generated: B04 - provjera pobjede
    bool anyBrickAlive = false;
    for (const auto& brick : bricks) {
        if (!brick.isDestroyed()) {
            anyBrickAlive = true;
            break;
        }
    }
    if (!anyBrickAlive) {
        state = GameState::Won;
        return;
    }

    if (ball.getY() - r > static_cast<float>(screenHeight)) {
        lives -= 1;
        if (lives <= 0) {
            lives = 0;
            state = GameState::GameOver;
        } else {
            ball.resetOnPaddle(paddle.getX() + paddle.getWidth() * 0.5f, paddle.getY());
        }
    }
}

void Game::restart() {
    score = 0;
    lives = 3;
    state = GameState::Playing;
    bricks.clear();

    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 8; j++) {
            float bx = 45.0f + j * 90.0f;
            float by = 50.0f + i * 35.0f;
            bricks.emplace_back(bx, by, 80.0f, 25.0f);
        }
    }

    paddle = Paddle(screenWidth / 2.0f - 60.0f, screenHeight - 40.0f, 120.0f, 20.0f, 400.0f);
    ball.resetOnPaddle(paddle.getX() + paddle.getWidth() * 0.5f, paddle.getY());
}

const Paddle& Game::getPaddle() const { return paddle; }
const Ball& Game::getBall() const { return ball; }
const vector<Brick>& Game::getBricks() const { return bricks; }
int Game::getScore() const { return score; }
int Game::getLives() const { return lives; }
GameState Game::getState() const { return state; }