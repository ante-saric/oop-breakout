#include "Renderer.h"

Renderer::Renderer(unsigned int width, unsigned int height, const string& title)
    : window(sf::VideoMode({width, height}), title) {
    window.setFramerateLimit(60);
}
bool Renderer::isOpen() const {
    return window.isOpen();
}

void Renderer::processEvents() {
    while (const std::optional event = window.pollEvent()) {
        if (event->is<sf::Event::Closed>())
            window.close();
    }
}

void Renderer::draw(const Game& game) {
    window.clear(sf::Color(25, 25, 35));
    windows.display();
}


