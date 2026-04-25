#include "easyfind.hpp"

int main()
{
    try 
    {
        std::vector<int> num;

        for(int i = 0; i < 6 ; i++)
            num.push_back(i);
        easyfind(num,33);
        std::cout << "Value found "<< std::endl;
    }
    catch(std::exception &e)
    {
        std::cout << e.what() << std::endl;
    }
    
}