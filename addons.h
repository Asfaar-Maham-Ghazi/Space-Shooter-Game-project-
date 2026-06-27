#include <SFML/Graphics.hpp>
#include <string>
using namespace sf;
using namespace std;

// Class definition for the Addons
class Addons {
public:
    Sprite sprite; // Sprite for the addon
    Texture texture; // Texture for the addon
    float positionX; // X position of the addon
    float positionY; // Y position of the addon
    float speed; // Speed of the addon
    float timeSinceLastDrop; // Time since the last drop
    Clock clock; // Clock for timing

    Addons(const string& texturePath, float x, float y, float speed)
        : positionX(x), positionY(y), speed(speed), timeSinceLastDrop(0.0f) {
        texture.loadFromFile(texturePath); // Load texture from file
        sprite.setTexture(texture); // Set texture for sprite
        sprite.setPosition(positionX, positionY); // Set position of sprite
    }

    virtual void move(float deltaTime) {
        positionY += speed * deltaTime; // Update Y position
        sprite.setPosition(positionX, positionY); // Set new position of sprite
    }
    string type; // Type of the addon
};

// Class definition for the PowerUp
class PowerUp : public Addons {
public:
    PowerUp(float x, float y)
        : Addons("img/PNG/Power-ups/bolt_gold.png", x, y, 300.0f) {
        type = "PowerUp"; // Set type of addon
    }
};

// Class definition for the Fire
class Fire : public Addons {
public:
    Fire(float x, float y)
        : Addons("img/PNG/Power-ups/star_gold.png", x, y, 100.0f) {
        type = "Fire"; // Set type of addon
    }
};

// Class definition for the Danger
class Danger : public Addons {
public:
    Danger(float x, float y)
        : Addons("img/PNG/Power-ups/powerupRed_bolt.png", x, y, 100.0f) {
        type = "Danger"; // Set type of addon
    }
};

// Class definition for the LivesAddon
class LivesAddon : public Addons {
public:
    LivesAddon(float x, float y)
        : Addons("img/heart2.png", x, y, 100.0f) {
        type = "LivesAddon"; // Set type of addon
    }
};
