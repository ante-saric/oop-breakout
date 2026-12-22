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

    bool restartWasPressed = false;

    while (renderer.isOpen()) {
        // AI-generated: B02 - računanje i ograničavanje deltaTime (dt)
        float dt = clock.restart().asSeconds();
        if (dt > 0.05f) {
            dt = 0.05f;
        }

        renderer.processEvents();
        int direction = renderer.getPaddleDirection();

    bool launch = renderer.isLaunchPressed();

    bool restartPressed = renderer.isRestartPressed();
        if (restartPressed && !restartWasPressed && game.getState() != GameState::Playing) {
            game.restart();
        }
    
    game.update(dt, direction, launch);     
    renderer.draw(game);
    }

    return 0;
}