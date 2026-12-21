#pragma once
#include "Paddle.h"
#include "Ball.h"
#include "Brick.h"
#include <vector>

using namespace std;

class Game {
private:
    int screenWidth;
    int screenHeight;
    Paddle paddle;
    Ball ball;
    vector<Brick> bricks;

public:
    Game(int width, int height);

    // AI-generated: B02 - ažuriranje stanja igre po kadru
    void update(float dt, int paddleDirection, bool launchBall);

    const Paddle& getPaddle() const;
    const Ball& getBall() const;
    const vector<Brick>& getBricks() const;
};