#include "iter.hpp"

int main(void) 
{
    const char *str[] = {"nada", "hilal", "23"};
    iter(str, 3, print<const char*>);
}