#include "HumanB.hpp"

HumanB::HumanB(std::string b): name(b){} 

// HumanB::HumanB(){}

// HumanB::~HumanB(){}

void HumanB::attack(){
    // add type..................................
    std::cout << name << " attacks with their " << weapon->getType() << std::endl;
}

void HumanB::setWeapon(Weapon &w) {
    weapon = &w;
}
