// Class definition for the Score
class Score {
public:
    Score() : score(0) {} // Constructor

    void addPoints(int points) {
        score += points; // Add points to the score
    }

    void render(sf::RenderWindow& window) {
        // Render the score
        sf::Font font; // Font object
        font.loadFromFile("font.ttf"); // Load the font
        sf::Text text; // Text object
        text.setFont(font); // Set the font
        text.setString("Score: " + std::to_string(score)); // Set the text
        text.setCharacterSize(24); // Set the character size
        text.setFillColor(sf::Color::White); // Set the fill color
        text.setPosition(10, 10); // Set the position
        window.draw(text); // Draw the text
    }

private:
    int score; // Current score
}; 