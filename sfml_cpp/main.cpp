#include <SFML/Graphics.hpp>

int main() {
    sf::RenderWindow window(sf::VideoMode(800, 600), "SFML Keren 😎");

    // 🔵 Buat lingkaran
    sf::CircleShape circle(100);
    circle.setFillColor(sf::Color::Green);
    circle.setPosition(300, 200);

    // 🔺 Buat kotak
    sf::RectangleShape rect(sf::Vector2f(150, 100));
    rect.setFillColor(sf::Color::Blue);
    rect.setPosition(100, 100);

    while (window.isOpen()) {
        sf::Event event;
        while (window.pollEvent(event)) {
            if (event.type == sf::Event::Closed)
                window.close();
        }

        // 🎨 Background warna
        window.clear(sf::Color(50, 50, 50));

        // 🖼️ Gambar objek
        window.draw(circle);
        window.draw(rect);

        window.display();
    }

    return 0;
}