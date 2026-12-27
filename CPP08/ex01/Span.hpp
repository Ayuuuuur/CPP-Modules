#ifndef SPAN_HPP
#define SPAN_HPP
#include <iostream>
#include <algorithm>
#include <vector>
#include <list>

class Span
{
    private :
        unsigned int max;
        unsigned int num;
        std::vector<int> arr;
    public :
        Span();
        Span(unsigned int size);
        Span(const Span& obj);
        Span& operator=(const Span& obj);
        ~Span();

        void addNumber(int number);
        size_t shortestSpan();
        size_t longestSpan();
        void fillspan(std::vector<int>::iterator begin,std::vector<int>::iterator end);

        class Error : public std::exception
        {
            public:
                const char *what() const throw()
                {
                    return "Invalide size";
                }
        };
};


#endif