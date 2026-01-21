#include "Bureaucrat.hpp"
#include "Form.hpp"

int main()
{   
    Form form("MyForm", 2, 2);
    std::cout << form << std::endl;
    
    Bureaucrat Burea("Burea", 2);
    Burea.decrementGrade();
    std::cout << Burea << std::endl;
    Burea.signForm(form);
    std::cout << form << std::endl;

    return 0;
}