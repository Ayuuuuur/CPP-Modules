#include "Cat.hpp"
#include "Dog.hpp"
#include "WrongCat.hpp"
int main()
{
    // const AAnimal* meta = new AAnimal();  //we cant so this in pure virtual
    const AAnimal* dog = new Dog();
    std::cout << std::endl;
    
    std::cout <<"--------------Test Dog--------------" << std::endl;
    std::cout << "type : " << dog->getType() << " " << std::endl;
    dog->makeSound(); 
    std::cout << "---------------------------------\n" << std::endl;

    const AAnimal* cat = new Cat();
    std::cout << std::endl;

    std::cout <<"--------------Test Cat--------------" << std::endl;
    std::cout << "type : " << cat->getType() << " " << std::endl;
    cat->makeSound(); 
    std::cout << "-------- ------------------------\n" << std::endl;


    delete cat;
    delete dog;

    return 0;
}