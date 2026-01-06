#include "Ice.hpp"

Ice::Ice()
{
    type = "ice";
}

Ice::Ice(std::string const &type)
{
    this->type = type;
}

Ice::Ice(const Ice &obj)
{
    *this = obj;
}

Ice &Ice::operator=(const Ice &obj)
{
    if(this != &obj)
        this->type = obj.type;
    return (*this);
}

Ice::~Ice(){}


void Ice::use(ICharacter &target)
{
    std::cout << "* shoots an ice bolt at " << target.getName() << " *" << std::endl;
}

AMateria *Ice::clone() const
{
    return (new Ice);
}