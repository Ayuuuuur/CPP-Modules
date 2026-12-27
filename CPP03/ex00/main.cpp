#include "ClapTrap.hpp"

int main( void )
{
    ClapTrap B("-B-");
    ClapTrap Clap;

    std::cout << std::endl;
    int i = 0;
    while(i < 10)
    {
        B.takeDamage(1);
        B.beRepaired(1);
        i++;
    }
    B.attack("-A-");
    Clap.attack("-B-");
    std::cout << std::endl;

    return 0;
}