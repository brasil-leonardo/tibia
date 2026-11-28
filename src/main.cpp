#include <iostream>
#include <SFML/Graphics.hpp>

int main() {
	std::cout << "-- Iniciando Tibia --" << std::endl;

	sf::RenderWindow window(sf::VideoMode({500, 500}), "Tibia");

	while (window.isOpen()) {
		while (const std::optional event = window.pollEvent()) {
			if (event ->is<sf::Event::Closed>())
				window.close();
		}
		window.clear();
		window.display();
	}

	return 0;
}