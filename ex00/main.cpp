#include "Zombie.hpp"

int main()
{
    Zombie* zz = newZombie("NON");
    zz->announce();
    delete(zz);
    randomChump("Bon");

}