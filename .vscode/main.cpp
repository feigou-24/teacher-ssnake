#include <SFML/Graphics.hpp>
#include <SFML/Window.hpp>
#include <optional>

int main()
{
    sf::RenderWindow window(sf::VideoMode({800, 600}), "Hello Game");

    while (window.isOpen())
    {
        // pollEvent 返回 std::optional<sf::Event>
        while (auto e = window.pollEvent())
        {
            const auto& event = *e;

            // SFML 3.x 判断窗口关闭事件
            if (event.getEventType() == sf::Event::Closed)
                window.close();
        }

        window.clear(sf::Color::Black);
        window.display();
    }

    return 0;
}