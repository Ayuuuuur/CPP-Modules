#include "Base.hpp"
#include "A.hpp"
#include "B.hpp"
#include "C.hpp"

Base::~Base(){};

Base *generate(void)
{
    int num = std::time(0) % 3;
    
    if(num == 0)
        return new A; 
    else if(num == 1)
        return new B;
    else
        return new C;
}

void identify(Base* p)
{
    if(dynamic_cast<A*>(p))
        std::cout<< "the actual type of the object is 'A'" << std::endl;
    else if(dynamic_cast<B*>(p))
        std::cout<< "the actual type of the object is 'B'" << std::endl;
    else if(dynamic_cast<C*>(p))
        std::cout<< "the actual type of the object is 'C'" << std::endl;
    else
        std::cout<< "Error : mismatch object" << std::endl;
}

void identify(Base& p)
{
    try
    {
        (void)dynamic_cast<A&>(p);
        std::cout<< "the actual type of the object is -A-" << std::endl;
        return;
    }
    catch(std::exception &e){}
    try
    {
        (void)dynamic_cast<B&>(p);
        std::cout<< "the actual type of the object is -B-" << std::endl;
        return;
    }
    catch(std::exception &e){}
    try
    {
        (void)dynamic_cast<C&>(p);
        std::cout<< "the actual type of the object is -C-" << std::endl;
        return;
    }
    catch(std::exception &e){}


}