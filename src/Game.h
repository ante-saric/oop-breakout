#pragma once
#include "Paddle.h"
#include "Ball.h"
#include "Brick.h"
#include <vector>

using namespace std;

class Game {
private:
    Paddle paddle;
    Ball ball;
    vector<Brick> bricks;

public:
    Game(int width, int height);

    const Paddle& getPaddle() const;
    const Ball& getBall() const;
    const vector<Brick>& getBricks() const;
};