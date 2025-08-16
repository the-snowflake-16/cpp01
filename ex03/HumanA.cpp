#include "HumanA.hpp"

HumanA::HumanA(std::string a, Weapon &w) : name(a),  weapon(w) {} 

// HumanA::HumanA() {}

// HumanA::~HumanA() {}

void HumanA::attack()
{
    // add type..................................
    std::cout << name << " attacks with their " << weapon.getType() << std::endl;
}