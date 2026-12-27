#include "Bureaucrat.hpp"
#include "PresidentialPardonForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "Intern.hpp"

int main()
{
    AForm* form = NULL;
    try
    {
        Bureaucrat burea("Nada", 1);
        Intern o;
        form = o.makeForm("robotomy request", "Bender");
        burea.signForm(*form);
        form->execute(burea);
        delete form;  
        form = NULL;
    }
    catch(std::exception &e)
    {
        std::cerr << "Error: " << e.what()<< std::endl;
        if(form)
            delete form;
    }
    std::cout << std::endl;
    try
    {
        Bureaucrat burea("Form", 1);
        Intern o;
        form = o.makeForm("presidential pardo", "Bender");
        burea.signForm(*form);
        form->execute(burea);
        delete form;
        form = NULL;
    }
    catch(std::exception &e)
    {
        std::cerr << e.what() << '\n';
        if(form)
            delete form;
    }
    return 0;
}