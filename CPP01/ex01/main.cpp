#include "Zombie.hpp"

int main(){
    Zombie *hold;
    int N = 4;
    int i = 0;

    hold = zombieHorde(N,"nada");
    while(i < N)
    {
        std::cout << "index [" << i << "] ";
        hold[i].announce();
        i++;
    }
    delete [] hold;
    return 0;
}
