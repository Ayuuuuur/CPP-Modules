#include "AMateria.hpp"

AMateria::AMateria()
{
    this->type = "Anknown type";
}

AMateria::AMateria(std::string const &type)
{
    this->type = type;
}

AMateria::AMateria(const AMateria &obj)
{
    *this = obj;
}

AMateria &AMateria::operator=(const AMateria &obj)
{
    if(this != &obj)
        this->type = obj.type;
    return (*this);
}

AMateria::~AMateria()
{
}


std::string const & AMateria::getType() const
{
    return (this->type);
}

void AMateria::use(ICharacter& target)
{
    std::cout << "AMateria type " <<  target.getName() << std::endl;
}
