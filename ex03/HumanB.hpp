#ifndef HUMANB
#define HUMANB

#include <iostream>

#include"Weapon.hpp"

class HumanB
{
private:
    std::string name;
    Weapon* weapon;
public:
    HumanB(std::string name);
    // HumanB();
    // ~HumanB();
    void attack();
    void setWeapon(Weapon &w);
};

#endif