#include "Character.hpp"

Character::Character()
{
    this->name = "Character";
    for (int i = 0; i < 4; i++)
    {
        this->inventory[i] = NULL;
        // this->save[i] = NULL;
    }
}

Character::Character(std::string const &name)
{
    this->name = name;
    for (int i = 0; i < 4; i++)
    {
        this->inventory[i] = NULL;
        // this->save[i] = NULL;
    }
}

Character::Character(const Character &obj)
{
    this->name = obj.name;
    for(int i = 0; i < 4; i++)
    {
        if(obj.inventory[i])
        {
            this->inventory[i] = obj.inventory[i]->clone();
            // this->save[i] = obj.inventory[i];
        }
        else //added line
        {
            this->inventory[i] = NULL; 
            // this->save[i] = NULL;
        }
    }
}

Character &Character::operator=(const Character &obj)
{
    if(this != &obj)
    {
        // Delete old materias in inventory
        for(int i = 0; i < 4; i++)
        {
            if(this->inventory[i])
                delete this->inventory[i];
            this->inventory[i] = NULL;
        }
        
        // Deep copy new materias
        for (int i = 0; i < 4; i++)
        {
            if(obj.inventory[i])
                this->inventory[i] = obj.inventory[i]->clone();
            else
                this->inventory[i] = NULL;
        }
    }
    return (*this);
}

Character::~Character()
{
    // for(int i = 0; i < 4;i++)
    // {
    //     if(this->save[i])
    //         delete this->save[i];
    // }
}

std::string const &Character::getName() const
{
    return (this->name);
}

void Character::equip(AMateria *m)
{
    for (int i = 0; i < 4;i++)
    {
        if(this->inventory[i] == m)
            return;
        else if(this->inventory[i] == NULL)
        {
            this->inventory[i] = m;
            // this->save[i] = m;
            return;
        }
    }
}
void Character::unequip(int idx)
{
    if(idx >= 0 && idx < 4 && this->inventory[idx])
        this->inventory[idx]= NULL;
}

void Character::use(int idx,ICharacter &target)
{
    if(idx >= 0&& idx < 4 && this->inventory[idx])
        this->inventory[idx]->use(target);
}
