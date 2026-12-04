#include "Game.h"
#include "Renderer.h"

using namespace std;

int main() {
    const unsigned int width = 800;
    const unsigned int height = 600;

    Game game(width, height);
    Renderer renderer(width, height, "Breakout");

    while (renderer.isOpen()) {
        renderer.processEvents();
        renderer.draw(game);
    }

    return 0;
}