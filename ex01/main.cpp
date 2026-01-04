#include "Cat.hpp"
#include "Dog.hpp"
#include "WrongCat.hpp"

int main()
{
    int nb = 102;
    const Animal *arr[nb];

    for(int i = 0; i < nb ; i++)
    {
        if(i % 2)
            arr[i] = new Cat();
        else
            arr[i] = new Dog();
        std::cout << std::endl;
    }
    std::cout <<"--------------Test--------------" << std::endl;
    for (int x = 0; x < nb ; x++)
    {
        std::cout << "Animal [" << x << "] is a " << arr[x]->getType() << " - ";
        arr[x]->makeSound();
    }
    std::cout << "--------------------------------\n" << std::endl;
    for (int i = 0; i < nb ; i++)
    {
        delete arr[i];
        std::cout << std::endl;
    }


    return 0;
}