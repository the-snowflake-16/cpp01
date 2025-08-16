#include "Zombie.hpp"

int main() {
    int N = 5;
    int i =0;
    Zombie* zombie = zombieHorde(N, "I`m zombie");

    while (i < N)
    {
        zombie[i].announce();
        i++;
    }
    delete[] zombie;
    return 0;
}