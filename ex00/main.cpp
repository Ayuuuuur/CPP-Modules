#include "ClapTrap.hpp"

int main( void )
{
    ClapTrap Clap("REYNA");
    ClapTrap A;

    std::cout << std::endl;

    for (int i = 0; i < 10; i++)
    {
        Clap.takeDamage(1);
        Clap.beRepaired(1);
    }
    A.attack("B");
    Clap.attack("A");
    std::cout << std::endl;

    return 0;
}