#include "AAnimal.hpp"

AAnimal::AAnimal():type("AAnimal")
{
    std::cout << "AAnimal Constructor called" << std::endl;
}

AAnimal::AAnimal(const AAnimal &obj)
{
    std::cout << "AAnimal Copy Constructor called" << std::endl;
    *this = obj;
}

AAnimal &AAnimal::operator=(const AAnimal &obj)
{
    std::cout << "AAnimal Copy Assignement operator called" << std::endl;
    this->type = obj.type;
    return (*this);
}

AAnimal::~AAnimal()
{
    std::cout << "AAnimal Destructor called" << std::endl;
}

void AAnimal::makeSound() const
{
    std::cout << "AAnimal : sound" << std::endl;
}

std::string AAnimal::getType() const
{
    return (this->type);
}