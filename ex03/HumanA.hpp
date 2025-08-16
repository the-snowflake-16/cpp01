#ifndef HUMANA
#define HUMANA

#include <string>
#include <iostream>

#include "Weapon.hpp"

class HumanA
{
private:
    std::string name;
    Weapon& weapon;
public:
    HumanA(std::string a, Weapon &w) ;
    // HumanA();
    // ~HumanA();
    
    void attack();
};

#endif