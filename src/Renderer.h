#pragma once
#include "Game.h"
#include <SFML/Graphics.hpp>
#include <string>

using namespace std;

class Renderer {
private:
    sf::RenderWindow window;

public:
    Renderer(unsigned int width, unsigned int height, const string& title);
    bool isOpen() const;
    void processEvents();
    int getPaddleDirection() const; // AI-generated: B02 - čitanje unosa s tipkovnice
    void draw(const Game& game);
};