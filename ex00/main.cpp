#include "Cat.hpp"
#include "Dog.hpp"
#include "WrongCat.hpp"
int main()
{
    const Animal* meta = new Animal();
    const Animal* j = new Dog();
    const Animal* i = new Cat();
    std::cout << std::endl;
    std::cout <<"--------------Test--------------" << std::endl;

    std::cout << "type : " << j->getType() << " " << std::endl;
    std::cout << "type : " << i->getType() << " " << std::endl;
    i->makeSound(); 
    j->makeSound();
    meta->makeSound();
    std::cout << "--------------------------------\n" << std::endl;

    const WrongAnimal *a = new WrongAnimal();
    const WrongAnimal *b = new WrongCat();
    std::cout << std::endl;

    std::cout <<"--------------Test--------------" << std::endl;
    std::cout << "type => " <<  a->getType() << " " << std::endl;
    std::cout << "type => " << b->getType() << " " << std::endl;
    a->makeSound(); 
    b->makeSound();
    std::cout << "--------------------------------\n" << std::endl;
    std::cout << std::endl;


    delete a;
    delete b;
    delete i;
    delete j;
    delete meta;

    return 0;
}