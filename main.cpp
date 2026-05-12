#include <SFML/Graphics.hpp>

int main() {
    // Create a 200x200 window with a title
    sf::RenderWindow window(sf::VideoMode({200, 200}), "SFML Test Works!");
    
    // Create a green circle shape with a radius of 100
    sf::CircleShape shape(100.f);
    shape.setFillColor(sf::Color::Green);

    // Main game loop
    while (window.isOpen()) {
        // Process events (like clicking the 'X' to close)
        while (const std::optional event = window.pollEvent()) {
            if (event->is<sf::Event::Closed>()) {
                window.close();
            }
        }

        // Clear, Draw, and Display
        window.clear();
        window.draw(shape);
        window.display();
    }

    return 0;
}
