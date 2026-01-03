# include "ScavTrap.hpp"

int main( void )
{
    ScavTrap B;

    std::cout << std::endl;
    B.attack("-A-");
    B.takeDamage(80);
    B.beRepaired(1);
    B.takeDamage(20);
    B.beRepaired(1000);
    B.beRepaired(1000);
    B.guardGate();
    std::cout << std::endl;

    return 0;
}