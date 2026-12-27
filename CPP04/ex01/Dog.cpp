#include "Dog.hpp"

Dog::Dog()
{
    std::cout << "Dog Constructor called" << std::endl;
    type = "Dog";
    brain = new Brain();
}

Dog::Dog(const Dog &obj): Animal(obj)
{
    std::cout << "Dog Copy Constructor called" << std::endl;
     this->brain = NULL; 
    *this = obj;
}

Dog &Dog::operator=(const Dog &obj)
{
    std::cout << "Dog Copy Assignement operator called" << std::endl;
    if (this != &obj)
    {
        delete this->brain;
        this->brain = new Brain();
        for (int i = 0; i < 100; i++)
            this->brain->ideas[i] = obj.brain->ideas[i];
        this->type = obj.type;
    }
    return (*this);
}

Dog::~Dog()
{
    delete brain;
    std::cout << "Dog Destructor called" << std::endl;
}

void Dog::makeSound() const
{
    std::cout << "Dog : Bark" << std::endl;
}

Brain* Dog::getBrain() const
{
    return brain;
}