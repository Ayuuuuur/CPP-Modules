#include "Span.hpp"

Span::Span():max(0),num(0){};

Span::Span(unsigned int size): max(size),num(0){};

Span::Span(const Span& obj)
{
    *this = obj;
}

Span &Span::operator=(const Span& obj)
{
    if(this != &obj)
    {
        arr.clear();
        arr = obj.arr;
        num = obj.num;
        max = obj.max;
    }
    return(*this);
}

Span::~Span(){};

void Span::addNumber(int number)
{
    if(num + 1 > max)
        throw Error();
    arr.push_back(number);
    num++;
}
 
 size_t Span::shortestSpan()
{
    if (num < 2)
        throw Error();
    std::sort(arr.begin(), arr.end());
    int res = arr[1] - arr[0];
    for (unsigned int i = 2; i < num - 1; i++)
    {
        int short_num = arr[i] - arr[i - 1];
        if (short_num < res)
            res = short_num;
    }
    return res;
}

size_t Span::longestSpan()
{
    if (num < 2)
        throw Error();
    std::sort(arr.begin(), arr.end());
    return (arr[num - 1] - arr[0]);
}

void Span::fillspan(std::vector<int>::iterator begin, std::vector<int>::iterator end)
{
    if (num + (std::distance(begin, end)) > max)
        throw Error();
    num += end - begin;
    arr.insert(arr.end(), begin, end);
}


