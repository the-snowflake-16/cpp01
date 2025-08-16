#include "Zombie.hpp"

Zombie* newZombie(std::string nameZombie)
{
    return new Zombie(nameZombie);
}