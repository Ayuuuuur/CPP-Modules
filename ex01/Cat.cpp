#include "Cat.hpp"

Cat::Cat()
{
    std::cout << "Cat Constructor called" << std::endl;
    type = "Cat";
    brain = new Brain();
}

Cat::Cat(const Cat &obj): Animal(obj)
{
    std::cout << "Cat Copy Constructor called" << std::endl;
     this->brain = NULL; 
    *this = obj;
}

Cat &Cat::operator=(const Cat &obj)
{
    std::cout << "Cat Copy Assignement operator called" << std::endl;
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

Cat::~Cat()
{
    delete brain;
    std::cout << "Cat Destructor called" << std::endl;
}

void Cat::makeSound() const
{
    std::cout << "Cat : Meaw" << std::endl;
}

Brain* Cat::getBrain() const
{
    return brain;
}
