#include "easyfind.hpp"

int main()
{
    try 
    {
        std::vector<int> num;

        for(int i = 0; i < 6 ; i++)
            num.push_back(1);
        easyfind(num,1);
        std::cout << "Value found "<< std::endl;
    }
    catch(std::exception &e)
    {
        std::cout << e.what() << std::endl;
    }
    
}