#include "Game.h"

Game::Game(int width, int height)
    :screenWidth(width),
     paddle(width / 2.0f - 60.0f, height - 40.0f, 120.0f, 20.0f, 400.0f),
      ball(width / 2.0f, height - 60.0f, 10.0f) {

    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 8; j++) {
            float bx = 45.0f + j * 90.0f;
            float by = 50.0f + i * 35.0f;
            bricks.emplace_back(bx, by, 80.0f, 25.0f);
        }
    }
}

// AI-generated: B02 - prosljeđivanje unosa i deltaTime u palicu
void Game::update(float dt, int paddleDirection) {
    paddle.move(paddleDirection, dt, static_cast<float>(screenWidth));
}

const Paddle& Game::getPaddle() const { return paddle; }
const Ball& Game::getBall() const { return ball; }
const vector<Brick>& Game::getBricks() const { return bricks; }