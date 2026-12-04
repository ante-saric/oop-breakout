#include "Renderer.h"

using namespace std;

int main() {
    Renderer renderer(800, 600, "Breakout");
    while (renderer.isOpen()) {
        renderer.processEvents();
        renderer.draw(/);
    }
    return 0;
}