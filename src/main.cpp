#include <SFML/Graphics.hpp>

#include <optional>

// Najmanji program: otvori prozor i zatvori ga na X.
int main() {
    sf::RenderWindow window(sf::VideoMode({800, 600}), "SFML radi");
    window.setFramerateLimit(60);

    while (window.isOpen()) {
        // SFML 3: pollEvent vraca std::optional; is<...>() provjerava vrstu eventa.
        while (const std::optional event = window.pollEvent()) {
            if (event->is<sf::Event::Closed>())
                window.close();
        }

        window.clear(sf::Color(245, 245, 245));
        window.display();
    }
}
