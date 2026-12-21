#include "Game.h"
#include "Renderer.h"
#include <SFML/System/Clock.hpp>
#include <iostream>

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

    bool launch = renderer.isLaunchPressed();
    if (launch) {
    std::cout << "SPACE pressed, before update launched=" << game.getBall().isLaunched() << "\n";
}
    game.update(dt, direction, launch);     
    renderer.draw(game);
    }

    return 0;
}