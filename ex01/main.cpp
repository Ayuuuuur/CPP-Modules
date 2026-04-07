#include "iter.hpp"

int main(void) 
{
    const char *str[] = {"nada", "hilal", "10"};
    iter(str, 3, print<const char*>);
    std::cout << std::endl;
    const int s[] = {1, 2, 3,4,5,6,13};
    iter(s, 7, print<const int>);
}