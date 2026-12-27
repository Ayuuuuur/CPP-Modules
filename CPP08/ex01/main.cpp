#include "Span.hpp"

int main()
{
    try
    {
        Span sp = Span(5);
        sp.addNumber(6);
        sp.addNumber(3);
        sp.addNumber(17);
        sp.addNumber(9);
        sp.addNumber(11);
        std::cout << "Shortest: " << sp.shortestSpan() << std::endl;
        std::cout << "Longest:  " << sp.longestSpan() << std::endl;
    }
    catch(std::exception &e)
    {
        std::cout << "Error :" << e.what()<< std::endl;
    }
    

    std::cout << std::endl;
    try
    {
        Span sp2 = Span(5);

        std::vector<int> source;
        source.push_back(100);
        source.push_back(5);
        source.push_back(42);
        source.push_back(78);
        source.push_back(13);

        sp2.fillspan(source.begin(), source.end());  
        std::cout << "Shortest: " << sp2.shortestSpan() << std::endl;
        std::cout << "Longest:  " << sp2.longestSpan() << std::endl;
    }
    catch(std::exception &e)
    {
        std::cout << "Error :" << e.what()<< std::endl;
    }
    return 0;
}