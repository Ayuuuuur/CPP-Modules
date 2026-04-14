#ifndef EASYFIND_HPP
#define EASYFIND_HPP
#include <iostream>
#include <vector>
#include <list>

class valNotFound : public std::exception
{
    public:
        const char *what() const _GLIBCXX_NOTHROW
        {
            return "Value Not Found";
        }
};

template <typename T>
void easyfind(T& container, int val)
{
    typename T::iterator it;
    it = std::find(container.begin(), container.end(), val);
    if (it != container.end())
        return ;
    throw valNotFound();
}

// template <typename T>
// void easyfind(T& arr,int n)
// {

// }

#endif