#include "Bureaucrat.hpp"
#include "PresidentialPardonForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "Intern.hpp"

int main()
{
    try
    {
        Bureaucrat burea("Nada", 1);
        Intern o;
        AForm* rrf;
        rrf = o.makeForm("robotomy request", "Bender");
        burea.signForm(*rrf);
        rrf->execute(burea);
    }
    catch(std::exception & e)
    {
        std::cerr << "Error: " << e.what()<< std::endl;
    }
    std::cout << std::endl;
    try
    {
        Bureaucrat burea("Form", 1);
        Intern o;
        AForm* rrf;
        rrf = o.makeForm("Shrubbery", "Bender");
        burea.signForm(*rrf);
        rrf->execute(burea);
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }
    
    return 0;
}