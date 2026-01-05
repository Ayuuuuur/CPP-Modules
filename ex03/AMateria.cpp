#include "AMateria.hpp"

AMateria::AMateria()
{
    // std::cout << "AMateria Constructor called" << std::endl;
    this->type = "Anknown type";
}

AMateria::AMateria(std::string const &type)
{
    // std::cout << "AMateria parametrized Constructor called" << std::endl;
    this->type = type;
}

AMateria::AMateria(const AMateria &obj)
{
    // std::cout << "AMateria Copy Constructor called" << std::endl;
    *this = obj;
}

AMateria &AMateria::operator=(const AMateria &obj)
{
    // std::cout << "AMateria Copy Assignement operator called" << std::endl;
    if(this != &obj)
        this->type = obj.type;
    return (*this);
}

AMateria::~AMateria()
{
    // std::cout << "AMateria Destructor called" << std::endl;
}


std::string const & AMateria::getType() const
{
    return (this->type);
}

void AMateria::use(ICharacter& target)
{
    std::cout << "AMateria type " <<  target.getName() << std::endl;
}
