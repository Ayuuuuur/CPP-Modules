#include "ClapTrap.hpp"

int main( void )
{
    ClapTrap B("-B-");
    ClapTrap A;

    std::cout << std::endl;

    for (int i = 0; i < 10; i++)
    {
        B.takeDamage(1);
        B.beRepaired(1);
    }
    A.attack("-B-");
    B.attack("-A-");
    std::cout << std::endl;

    return 0;
}