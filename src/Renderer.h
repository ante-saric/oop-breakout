#pragma once
#include <SFML/Graphics.hpp>
#include "Game.h"
using namespace std;

class Renderer {
private:
    sf::RenderWindow window;
    sf::Font font;
    bool fontLoaded = false;

public:
    Renderer(unsigned int width, unsigned int height, const string& title);
    bool isOpen() const;
    void processEvents();
    int getPaddleDirection() const; // AI-generated: B02 - čitanje unosa s tipkovnice
    bool isLaunchPressed() const;
    bool isRestartPressed() const;
    void draw(const Game& game);
};