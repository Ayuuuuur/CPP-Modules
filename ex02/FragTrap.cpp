#include "FragTrap.hpp"

FragTrap::FragTrap()
{
    std::cout << "FragTrap constructor called" << std::endl;
    name = "-FragTrap-";
    hit_points = 100;
    energy_points = 50;
    attack_damage = 50;
}
FragTrap::FragTrap(std::string name)
{
    std::cout << "FragTrap parameterized constructor called" << std::endl;
    this->name = name;
    hit_points = 100;
    energy_points = 50;
    attack_damage = 50;
}

FragTrap::FragTrap(const FragTrap &obj): ClapTrap(obj)
{
    std::cout << "FragTrap copy constructor called" << std::endl;
    *this = obj;
}

FragTrap &FragTrap::operator=(const FragTrap &obj)
{
    std::cout << "FragTrap copy assignment operator called" << std::endl;
    if(this == &obj)
        return *this;
    name = obj.name;
    hit_points = obj.hit_points;
    energy_points = obj.energy_points;
    attack_damage = obj.attack_damage;
    return(*this);
}

FragTrap::~FragTrap()
{
    std::cout << "FragTrap destrucotr called" << std::endl;
}
void FragTrap::attack(const std::string &target)
{
    if(hit_points == 0 || energy_points == 0)
        std::cout << "FragTrap " << name << " can't attack" << std::endl;
    else
    {
        std::cout << "FragTrap " << name << " attacks " << target << ", causing " << attack_damage << " points of damage!" << std::endl;
        energy_points--;
    }
}

void FragTrap::highFivesGuys()
{
    std::cout << "FragTrap high five " << std::endl;
}