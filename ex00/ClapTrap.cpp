#include "ClapTrap.hpp"

ClapTrap::ClapTrap():hit_points(10),energy_points(10),attack_damage(0)
{
    std::cout << "Constructor called" << std::endl;
}
ClapTrap::~ClapTrap()
{
    std::cout << "Destructor called" << std::endl;
}

ClapTrap::ClapTrap(const ClapTrap &obj)
{
    std::cout << "Copy Constructor called" << std::endl;
    *this = obj;
}

ClapTrap& ClapTrap::operator=(const ClapTrap &obj)
{
    std::cout << "Copy Constructor called" << std::endl;

}
