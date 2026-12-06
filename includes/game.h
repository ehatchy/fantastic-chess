#pragma once

#include <SFML/Graphics.hpp>
#include <optional>

class Game {
private:
public:
    Game();
    ~Game();

    void update( const std::optional<sf::Event>& event );
    void draw(sf::RenderWindow& window);
};
