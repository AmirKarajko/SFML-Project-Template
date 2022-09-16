#include <SFML/Graphics.hpp>

#include "engine/engine.h"

int main()
{
    static const int WINDOW_WIDTH = 800, WINDOW_HEIGHT = 600;
    static const int CAMERA_WIDTH = 256, CAMERA_HEIGHT = 240;
    std::string TITLE = "SFML Project Template v1.0.0";

    // Create the main window
    sf::RenderWindow window;

    window.create(sf::VideoMode(WINDOW_WIDTH, WINDOW_HEIGHT), TITLE, sf::Style::Titlebar | sf::Style::Close);

    // Camera
    sf::View cameraView(sf::FloatRect(0, 0, CAMERA_WIDTH, CAMERA_HEIGHT));
    window.setView(cameraView);

    // Engine
    Engine engine = Engine(TITLE, WINDOW_WIDTH, WINDOW_HEIGHT, cameraView, Screen::INTRO);
    engine.setWindowIcon(window);

	// Start the game loop
    while (window.isOpen())
    {
        // Process events
        sf::Event event;
        while (window.pollEvent(event))
        {
            engine.controls(event, window);
        }

        // Clear screen
        window.clear();

        engine.draw(window);
        engine.update(window, event);

        // Update the window
        window.display();
    }

    return 0;
}
