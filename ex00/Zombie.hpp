#ifndef ZOMBIE
#define ZOMBIE

#include <string>



class Zombie
{
private:
    std::string name;

public:
    Zombie(std::string n);
    ~Zombie();
    
    void announce(void);
};

Zombie* newZombie(std::string nameZombie);
void randomChump(std::string name);

#endif