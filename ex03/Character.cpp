#include "Character.hpp"

Character::Character() : name("default"), len(0) 
{
    for (int i = 0; i < 4; i++) 
        inventory[i] = NULL;
    for (int i = 0; i < 100; i++) 
        save[i] = NULL;
}

Character::Character(std::string const & name) : name(name), len(0) 
{
    for (int i = 0; i < 4; i++)
        inventory[i] = NULL;
    for (int i = 0; i < 100; i++)
        save[i] = NULL;
}

Character::Character(Character const & src) : name(src.name), len(0) 
{
    for (int i = 0; i < 100; i++) 
        save[i] = NULL;
    for (int i = 0; i < 4; i++)
    {
        if (src.inventory[i])
            this->inventory[i] = src.inventory[i]->clone();
        else
            this->inventory[i] = NULL;
    }
}


Character& Character::operator=(Character const & obj) 
{
    if (this != &obj)
    {
        this->name = obj.name;
        for (int i = 0; i < 4; i++) 
        {
            if (this->inventory[i])
                delete this->inventory[i];
            this->inventory[i] = NULL;
        }
        for (int i = 0; i < 4; i++) 
        {
            if (obj.inventory[i])
                this->inventory[i] = obj.inventory[i]->clone();
        }
    }
    return *this;
}
ICharacter::~ICharacter(){}

Character::~Character() 
{
    for (int i = 0; i < 4; i++) 
    {
        if (this->inventory[i])
            delete this->inventory[i];
    }
    for (int i = 0; i < len; i++)
    {
        if (this->save[i])
            delete this->save[i];
    }
}

std::string const &Character::getName() const 
{
    return this->name;
}

void Character::equip(AMateria* m)
{
    if (!m)
        return;
    for (int i = 0; i < 4; i++)
    {
        if (this->inventory[i] == NULL)
        {
            this->inventory[i] = m;
            return;
        }
    }
}

void Character::unequip(int idx)
{
    if (idx < 0 || idx >= 4 || !this->inventory[idx])
        return;
    if (len < 100)
    {
        save[len] = inventory[idx];
        len++;
    }
    this->inventory[idx] = NULL;
}

void Character::use(int idx, ICharacter& target) 
{
    if (idx >= 0 && idx < 4 && this->inventory[idx]) 
    {
        this->inventory[idx]->use(target);
    }
}