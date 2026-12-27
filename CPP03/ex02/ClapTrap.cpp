#include "ClapTrap.hpp"

ClapTrap::ClapTrap():name("-ClapTrap-"),hit_points(10),energy_points(10), attack_damage(0)
{
    std::cout << "Claptrap Constructor called" << std::endl;
}

ClapTrap::ClapTrap(std::string name):name(name),hit_points(10),energy_points(10), attack_damage(0)
{
    std::cout << "Claptrap Constructor parameterized called" << std::endl;
}

ClapTrap::~ClapTrap()
{
    std::cout << "Claptrap Destructor called" << std::endl;
}

ClapTrap::ClapTrap(const ClapTrap &obj)
{
    std::cout << "Claptrap Copy Constructor called" << std::endl;
    *this = obj;
}

ClapTrap& ClapTrap::operator=(const ClapTrap &obj)
{
    std::cout << "Claptrap Copy assignement called" << std::endl;
    this->name = obj.name;
    this->hit_points = obj.hit_points;
    this->energy_points = obj.energy_points;
    this->attack_damage = obj.attack_damage;
    return (*this);
}

void ClapTrap::attack(const std::string &target)
{
    if(hit_points == 0 || energy_points == 0)
        std::cout << "ClapTrap " << name << " can't attack" << std::endl;
    else
    {
        std::cout << "ClapTrap " << name << " attacks " << target << ", causing " << attack_damage << " points of damage!" << std::endl;
        energy_points--;
    }
}

void ClapTrap::takeDamage(unsigned int amount)
{
    if(hit_points == 0 || energy_points == 0)
        std::cout << "ClapTrap " << name << " has no more hit point, he is died " << std::endl;
    else
    {
        std::cout << "ClapTrap " << name << " take " << amount << " of damage " << std::endl;
        if(amount > hit_points)
            hit_points = 0;
        else
            hit_points -= amount;
    }
}

void ClapTrap::beRepaired(unsigned int amount)
{
    if(hit_points == 0 || energy_points == 0)
        std::cout << "ClapTrap " << name << " can't repaires itself ,no energy point last" << std::endl;
    else
    {
        std::cout << "ClapTrap " << name << " repaires itself with " << amount << " of energy points" << std::endl;
        hit_points += amount;
        energy_points--;
    }
}
