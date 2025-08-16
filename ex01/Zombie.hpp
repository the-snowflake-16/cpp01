#ifndef ZOMBIE
#define ZOMBIE

#include <iostream>

class Zombie
{
private:
    std::string name;
public:
    Zombie();
    Zombie(std::string n);
    ~Zombie();
    void announce(void);
    void setName(std::string n);
};

Zombie* newZombie(std::string nameZombie);
Zombie* zombieHorde(int N, std::string name);

#endif