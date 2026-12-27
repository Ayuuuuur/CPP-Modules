#include "ScavTrap.hpp"

ScavTrap::ScavTrap()
{
    std::cout << "ScavTrap constructor called" << std::endl;
    name = "-ScavTrap-";
    hit_points = 100;
    energy_points = 50;
    attack_damage = 50;
}
ScavTrap::ScavTrap(std::string name)
{
    std::cout << "ScavTrap parameterized constructor called" << std::endl;
    this->name = name;
    hit_points = 100;
    energy_points = 50;
    attack_damage = 50;
}

ScavTrap::ScavTrap(const ScavTrap &obj): ClapTrap(obj)
{
    std::cout << "ScavTrap copy constructor called" << std::endl;
    *this = obj;
}

ScavTrap &ScavTrap::operator=(const ScavTrap &obj)
{
    std::cout << "ScavTrap copy assignment operator called" << std::endl;
    if(this == &obj)
        return *this;
    name = obj.name;
    hit_points = obj.hit_points;
    energy_points = obj.energy_points;
    attack_damage = obj.attack_damage;
    return(*this);
}

ScavTrap::~ScavTrap()
{
    std::cout << "ScavTrap destrucotr called" << std::endl;
}

void ScavTrap::attack(const std::string &target)
{
    if(hit_points == 0 || energy_points == 0)
        std::cout << "ScavTrap " << name << " can't attack" << std::endl;
    else
    {
        std::cout << "ScavTrap " << name << " attacks " << target << ", causing " << attack_damage << " points of damage!" << std::endl;
        energy_points--;
    }
}

void ScavTrap::guardGate()
{
    std::cout << "ScavTrap is guard gate now" << std::endl;
}