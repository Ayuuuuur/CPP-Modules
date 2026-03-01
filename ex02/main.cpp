#include "Bureaucrat.hpp"
#include "PresidentialPardonForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "ShrubberyCreationForm.hpp"

int main()
{
    try
    {
        Bureaucrat Burea("Burea", 3);
        
        PresidentialPardonForm pres("President");
        std::cout << pres << std::endl;
        Burea.signForm(pres);
        std::cout << pres << std::endl;
        Burea.executeForm(pres);

        std::cout << std::endl;

        RobotomyRequestForm robot("Robot");
        std::cout << robot << std::endl;
        Burea.signForm(robot);
        std::cout << robot << std::endl;
        Burea.executeForm(robot);

        std::cout << std::endl;

        ShrubberyCreationForm Shrubbery("Shrubbery");
        std::cout << Shrubbery << std::endl;
        Burea.signForm(Shrubbery);
        std::cout << Shrubbery << std::endl;
        Burea.executeForm(Shrubbery);
    }
    catch(std::exception & e)
    {
        std::cerr << e.what() << std::endl;
    }
    return 0;
}
