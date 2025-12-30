#include "ClapTrap.hpp"

ClapTrap::ClapTrap():hit_points(10),energy_points(10),attack_damage(0)
{
    std::cout << "Constructor called" << std::endl;
}

ClapTrap::ClapTrap(std::string name)
{
    std::cout << "Constructor parameterized called" << std::endl;
    this->name = name;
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
    this->name = obj.name;
    this->hit_points = obj.hit_points;
    this->energy_points = obj.energy_points;
    this->attack_damage = obj.attack_damage;
    return (*this);
}

void ClapTrap::attack(const std::string &target)
{
    if(hit_points == 0 || attack_damage == 0)
        std::cout << "ClapTrap" << name << "can't attack" std::endl;
}