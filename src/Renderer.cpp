#include "Renderer.h"


Renderer::Renderer(unsigned int width, unsigned int height, const string& title)
    : window(sf::VideoMode({width, height}), title) {
    window.setFramerateLimit(60);
    fontLoaded = font.openFromFile("assets/arial.ttf");
}

bool Renderer::isOpen() const {
    return window.isOpen();
}

void Renderer::processEvents() {
    while (const auto event = window.pollEvent()) {
        if (event->is<sf::Event::Closed>())
            window.close();
    }
}

// AI-generated: B02 - pretvaranje SFML unosa (A/D i strelice) u smjer -1, 0 ili +1
int Renderer::getPaddleDirection() const {
    int dir = 0;
    if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::Left) ||
        sf::Keyboard::isKeyPressed(sf::Keyboard::Key::A)) {
        dir -= 1;
    }
    if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::Right) ||
        sf::Keyboard::isKeyPressed(sf::Keyboard::Key::D)) {
        dir += 1;
    }
    return dir;
}

bool Renderer::isLaunchPressed() const {
    return sf::Keyboard::isKeyPressed(sf::Keyboard::Key::Space);
}


bool Renderer::isRestartPressed() const {
    return sf::Keyboard::isKeyPressed(sf::Keyboard::Key::R);
}

void Renderer::draw(const Game& game) {
    window.clear(sf::Color(25, 25, 35));

    const Paddle& p = game.getPaddle();
    sf::RectangleShape paddleShape({p.getWidth(), p.getHeight()});
    paddleShape.setPosition({p.getX(), p.getY()});
    paddleShape.setFillColor(sf::Color::Cyan);
    window.draw(paddleShape);

    const Ball& b = game.getBall();
    sf::CircleShape ballShape(b.getRadius());
    ballShape.setOrigin({b.getRadius(), b.getRadius()});
    ballShape.setPosition({b.getX(), b.getY()});
    ballShape.setFillColor(sf::Color::White);
    window.draw(ballShape);

    for (const auto& brick : game.getBricks()) {
        if (brick.isDestroyed()) {
            continue;
        }
        sf::RectangleShape brickShape({brick.getWidth(), brick.getHeight()});
        brickShape.setPosition({brick.getX(), brick.getY()});
        brickShape.setFillColor(sf::Color(255, 140, 0));
        window.draw(brickShape);
    }
   // AI-generated: B04 - HUD i tekst stanja igre (SFML 3.1.0)
    if (fontLoaded) {
        sf::Text hudText(font, "Score: " + to_string(game.getScore()) +
                              "   Lives: " + to_string(game.getLives()), 20);
        hudText.setPosition({16.f, 12.f});
        hudText.setFillColor(sf::Color::White);
        window.draw(hudText);

        if (game.getState() == GameState::Won || game.getState() == GameState::GameOver) {
            string msg = (game.getState() == GameState::Won)
                ? "POBJEDA! Pritisni R"
                : "KRAJ IGRE! Pritisni R";
            sf::Text endText(font, msg, 32);
            endText.setPosition({180.f, 260.f});
            endText.setFillColor(game.getState() == GameState::Won
                ? sf::Color::Green
                : sf::Color::Red);
            window.draw(endText);
        }
    }

    window.display();
}