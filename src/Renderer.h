#pragma once
#include <SFML/Graphics.hpp>
#include <string>
using namespace std;

class Renderer {
    {
        private:
        sf::RenderWindow window;
        public:
        Renderer( unsigned int width, unsigned int height, const string& title);
bool isOpen()const;
void processEvents();
void draw(const Game& game);
}


