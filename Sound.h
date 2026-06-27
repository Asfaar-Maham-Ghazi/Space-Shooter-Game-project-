// Class definition for the Sound
class Sound {
public:
    Sound() {
        // Load sound buffers
        shootBuffer.loadFromFile("shoot.wav"); // Load the shoot sound
        explosionBuffer.loadFromFile("explosion.wav"); // Load the explosion sound
        powerUpBuffer.loadFromFile("powerup.wav"); // Load the power-up sound

        // Set sound buffers
        shootSound.setBuffer(shootBuffer); // Set the shoot sound buffer
        explosionSound.setBuffer(explosionBuffer); // Set the explosion sound buffer
        powerUpSound.setBuffer(powerUpBuffer); // Set the power-up sound buffer
    }

    void playShoot() {
        shootSound.play(); // Play the shoot sound
    }

    void playExplosion() {
        explosionSound.play(); // Play the explosion sound
    }

    void playPowerUp() {
        powerUpSound.play(); // Play the power-up sound
    }

private:
    sf::SoundBuffer shootBuffer, explosionBuffer, powerUpBuffer; // Sound buffers
    sf::Sound shootSound, explosionSound, powerUpSound; // Sound objects
}; 