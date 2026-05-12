#ifndef PLAYER_H
#define PLAYER_H

#include <string>

class Player
{
    public:
        Player(const std::string& name, int health);

        void takeDamage(int amount);
        void heal(int amount);
        int getHealth() const;
        std::string getName() const;

    private:
        std::string name;
        int health;
};

#endif