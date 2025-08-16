#ifndef WEAPON
#define WEAPON

#include <string>

class Weapon
{
private:
    std::string type;
public:
    Weapon(std::string n);
    const std::string& getType() const;
    void setType(std::string t);
};


#endif