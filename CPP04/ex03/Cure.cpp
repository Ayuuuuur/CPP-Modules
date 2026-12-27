#include "Cure.hpp"

Cure::Cure()
{
    type = "cure";
}

Cure::Cure(std::string const &type)
{
    this->type = type;
}

Cure::Cure(const Cure &obj)
{
    *this = obj;
}

Cure &Cure::operator=(const Cure &obj)
{
    if(this != &obj)
        this->type = obj.type;
    return (*this);
}

Cure::~Cure(){}


void Cure::use(ICharacter &target)
{
    std::cout << "* heals " << target.getName() << "’s wounds *" << std::endl;
}

AMateria *Cure::clone() const
{
    return (new Cure);
}