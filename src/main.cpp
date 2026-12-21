#include "Game.h"
#include "Renderer.h"
#include <SFML/System/Clock.hpp>

using namespace std;

int main() {
    const unsigned int width = 800;
    const unsigned int height = 600;

    Game game(width, height);
    Renderer renderer(width, height, "Breakout");
    sf::Clock clock;

    while (renderer.isOpen()) {
        // AI-generated: B02 - računanje i ograničavanje deltaTime (dt)
        float dt = clock.restart().asSeconds();
        if (dt > 0.05f) {
            dt = 0.05f;
        }

        renderer.processEvents();
        int direction = renderer.getPaddleDirection();

        game.update(dt, direction);
        renderer.draw(game);
    }

    return 0;
}