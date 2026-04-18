#ifndef EASYFIND_HPP
#define EASYFIND_HPP
#include <iostream>
#include <algorithm>
#include <vector>
#include <list>

class Error : public std::exception
{
    public:
        const char *what() const
        {
            return "Value Not Found";
        }
};

template <typename T>
void easyfind(T& container, int val)
{
    typename T::iterator it = std::find(container.begin(), container.end(), val);
    if (it != container.end())
        return ;
    throw Error();
}


#endif