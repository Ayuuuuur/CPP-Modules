#include "Cat.hpp"
#include "Dog.hpp"

int main()
{

    int nb = 10;
    const Animal *arr[nb];

    std::cout <<"------------Constructor -------------" << std::endl;
    for(int i = 0; i < nb ; i++)
    {
        if(i % 2)
            arr[i] = new Cat();
        else
            arr[i] = new Dog();
        std::cout << std::endl;
    }
    std::cout << "--------------------------------\n" << std::endl;
    
    std::cout <<"--------------Test--------------" << std::endl;
    for (int x = 0; x < nb ; x++)
    {
        std::cout << "Animal [" << x << "] is a " << arr[x]->getType() << " - ";
        arr[x]->makeSound();
    }
    std::cout << "--------------------------------\n" << std::endl;


    std::cout <<"------------Deep copy Test-------------" << std::endl;
    Dog dog1;
    Dog dog2 = dog1;
    std::cout << std::endl;
    
    dog1.getBrain()->ideas[0] = "I love bones";
    
    std::cout << "dog1 idea[0]: " << dog1.getBrain()->ideas[0] << std::endl;
    std::cout << "dog2 idea[0]: " << dog2.getBrain()->ideas[0] << std::endl;
    
    std::cout << dog1.getBrain() <<std::endl;
    std::cout << dog2.getBrain() <<std::endl;
    if (dog1.getBrain() != dog2.getBrain())
        std::cout << "DEEP COPY!" << std::endl;
    else
        std::cout << "SHALLOW COPY!" << std::endl;
    std::cout << "--------------------------------\n" << std::endl;

    std::cout <<"------------Destructor -------------" << std::endl;
    for (int i = 0; i < nb ; i++)
    {
        delete arr[i];
        std::cout << std::endl;
    }

    return 0;
}

