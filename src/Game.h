#pragma once
#include "Paddle.h"
#include "Ball.h"
#include "Brick.h"
#include <vector>

using namespace std;

enum class GameState {
    Playing,
    Won,
    GameOver
};

class Game {
private:
    int screenWidth;
    int screenHeight;
    Paddle paddle;
    Ball ball;
    vector<Brick> bricks;
    int score = 0;
    int lives = 3;
    GameState state = GameState::Playing;

public:
    Game(int width, int height);

    // AI-generated: B02 - ažuriranje stanja igre po kadru
    void update(float dt, int paddleDirection, bool launchBall);
    void restart();

    const Paddle& getPaddle() const;
    const Ball& getBall() const;
    const vector<Brick>& getBricks() const;
    int getScore() const;
    int getLives() const;
    GameState getState() const;
};