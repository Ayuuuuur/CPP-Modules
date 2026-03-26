#include "Bureaucrat.hpp"
#include "Form.hpp"

int main()
{
    try
    {
        Form form("MyForm",0, 2);
        std::cout << form << std::endl;
        std::cout << std::endl;
        Bureaucrat Burea("Burea", 2);
        Burea.decrementGrade();
        std::cout << Burea << std::endl;
        Burea.signForm(form);
    }
    catch(std::exception &e)
    {
        std::cerr << e.what() << '\n';
    }
    return 0;
}