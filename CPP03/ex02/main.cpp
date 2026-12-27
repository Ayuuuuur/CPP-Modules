# include "ScavTrap.hpp"
# include "FragTrap.hpp"

int main( void )
{
    ScavTrap B("-B-");

    std::cout << std::endl;
    B.attack("-A-");
    B.takeDamage(99);
    B.beRepaired(1);
    B.takeDamage(2);
    B.beRepaired(1000);
    B.guardGate();
    std::cout << std::endl;

    FragTrap C("-C-");

    std::cout << std::endl;
    C.attack("-D-");
    C.takeDamage(99);
    C.beRepaired(1);
    C.takeDamage(2);
    C.beRepaired(1000);
    C.highFivesGuys();
    std::cout << std::endl;

    return 0;
}