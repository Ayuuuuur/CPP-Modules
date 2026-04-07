#ifndef ITER_HPP
#define ITER_HPP
#include <iostream>
#include <stdint.h> 

template <typename T>
void print(const T &p)
{
    std::cout << p << std::endl;
}
template <typename T , typename F>
void iter(T *adr, const size_t len, F fun)
{
    if(adr)
    {
        for(size_t i = 0; i < len; i++)
            fun(adr[i]);
    }
}
#endif