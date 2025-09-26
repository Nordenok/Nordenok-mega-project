#include <SFML/Audio.hpp>
#include <SFML/Graphics.hpp>

int main()
{
    // Create the main window
    sf::RenderWindow window(sf::VideoMode({ 800, 600 }), "SFML window");

    sf::Texture texturik;
    texturik.loadFromFile("night.jpg");
    sf::Sprite spritik{ texturik };
    
    sf::Clock clock;

    float i = 0;

    // Start the game loop
    while (window.isOpen())
    {
        // Process events
        while (const std::optional event = window.pollEvent())
        {
            // Close window: exit
            if (event->is<sf::Event::Closed>())
                window.close();
        }

        // Clear screen
        window.clear();

        float deltaTime = clock.restart().asSeconds();

        spritik.setRotation(sf::degrees(i));
        window.draw(spritik);
        i += deltaTime * 5;


        // Update the window
        window.display();
    }
}