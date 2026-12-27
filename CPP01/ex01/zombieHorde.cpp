#include "Zombie.hpp"

Zombie *zombieHorde(int N, std::string name)
{
    if (N <= 0)
    {
        std::cerr << "Error: N must be greater than 0\n";
        exit(1);
    }
    Zombie *z = new Zombie[N];
    int i = 0;
    while(i < N)
    {
        z[i] = Zombie(name);
        i++;
    }
    return(z);
}