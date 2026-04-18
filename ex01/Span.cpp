#include "Span.hpp"

Span::Span():max(0),num(0){};

Span::Span(unsigned int size): max(size),num(0){};
Span::Span(const Span& obj)
{
    *this = obj;
}
Span &Span::operator=(const Span& obj)
{
    if(*this != obj)
    {
        arr.clear();
        arr = obj.arr;
        num = obj.num;
        max = obj.max;
    }
    return(*this);
}
Span::Span(){};

