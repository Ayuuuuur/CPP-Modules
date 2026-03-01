#include "Bureaucrat.hpp"

int main()
{   
    try {
        Bureaucrat Burea("Burea", 1);
        std::cout << Burea << std::endl;
        Burea.incrementGrade();
    }
    catch (std::exception& e) {
        std::cerr << e.what() << std::endl;
    }
    std::cout << std::endl;
    try {
        Bureaucrat Burea1("Burea1", 150);
        std::cout << Burea1 << std::endl;        
		Burea1.decrementGrade();
    }
    catch (std::exception& e) {
        std::cerr << e.what() << std::endl;
    }
    std::cout << std::endl;
    try {
        Bureaucrat Burea2("Burea2", 15);
        std::cout << Burea2 << std::endl;        
		Burea2.decrementGrade();
    }
    catch (std::exception& e) {
        std::cerr << e.what() << std::endl;
    }
    return 0;
}