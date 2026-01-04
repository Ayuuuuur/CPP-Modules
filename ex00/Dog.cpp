#include "Dog.hpp"

Dog::Dog()
{
    std::cout << "Dog Constructor called" << std::endl;
    type = "Dog";
}

Dog::Dog(const Dog &obj): Animal(obj)
{
    std::cout << "Dog Copy Constructor called" << std::endl;
    *this = obj;
}

Dog &Dog::operator=(const Dog &obj)
{
    std::cout << "Dog Copy Assignement operator called" << std::endl;
    this->type = obj.type;
    return (*this);
}

Dog::~Dog()
{
    std::cout << "Dog Destructor called" << std::endl;
}

// void Dog::makeSound() const
// {
//     std::cout << "Dog : Bark" << std::endl;
// }