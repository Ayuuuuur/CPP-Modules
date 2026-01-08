#ifndef CHARACTER_HPP
#define CHARACTER_HPP
#include <iostream>
#include "ICharacter.hpp"
#include "AMateria.hpp"

class Character: public ICharacter
{
    protected:
        std::string name;
        AMateria *inventory[4];
        AMateria *save[100];
        int len;
    public:
        Character();
        Character(std::string const & name);
        Character(const Character &obj);
        Character &operator=(const Character &obj);
        ~Character();

        std::string const & getName() const;
        void equip(AMateria* m);
        void unequip(int idx);
        void use(int idx, ICharacter& target);
};

#endif