// Class definition for the Texture
class Texture {
public:
    Texture() {
        // Load textures
        playerTexture.loadFromFile("player.png"); // Load the player texture
        enemyTexture.loadFromFile("enemy.png"); // Load the enemy texture
        bulletTexture.loadFromFile("bullet.png"); // Load the bullet texture
        bombTexture.loadFromFile("bomb.png"); // Load the bomb texture
        backgroundTexture.loadFromFile("background.png"); // Load the background texture
    }

    sf::Texture& getPlayerTexture() { return playerTexture; } // Get the player texture
    sf::Texture& getEnemyTexture() { return enemyTexture; } // Get the enemy texture
    sf::Texture& getBulletTexture() { return bulletTexture; } // Get the bullet texture
    sf::Texture& getBombTexture() { return bombTexture; } // Get the bomb texture
    sf::Texture& getBackgroundTexture() { return backgroundTexture; } // Get the background texture

private:
    sf::Texture playerTexture, enemyTexture, bulletTexture, bombTexture, backgroundTexture; // Textures
}; 