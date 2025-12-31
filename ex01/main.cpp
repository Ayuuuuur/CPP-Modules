# include "ScavTrap.hpp"

int main( void )
{
    ScavTrap B;

    std::cout << std::endl;
    B.attack("*A*");
    B.takeDamage(99);
    B.beRepaired(1);
    B.takeDamage(2);
    B.beRepaired(1337);
    B.guardGate();
    std::cout << std::endl;

    return 0;
}