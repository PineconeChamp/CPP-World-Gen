#include "player.h"

Player::Player(const std::string& name, int health)
    : name(name), health(health)

{
}

void Player::takeDamage(int amount)
{
    health -= amount;
    if (health < 0)
        health = 0;
}


void Player::heal(int amount)
{
    health += amount;
}

int Player::getHealth() const
{
    return health;
}

std::string Player::getName() const
{
    return name;
}