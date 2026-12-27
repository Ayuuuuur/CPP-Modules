#include "Bureaucrat.hpp"
#include "PresidentialPardonForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "ShrubberyCreationForm.hpp"

int main()
{
    try
    {
        Bureaucrat Burea("Burea", 4);
            PresidentialPardonForm pres("President");
            std::cout << Burea << std::endl;
            std::cout << pres << std::endl;

            std::cout << std::endl;

            Burea.signForm(pres);
            Burea.executeForm(pres);    

        std::cout << std::endl;

            RobotomyRequestForm robot("Robot");
            std::cout << robot << std::endl;

            std::cout << std::endl;
        
            Burea.signForm(robot);
            Burea.executeForm(robot);

        std::cout << std::endl;
        
            ShrubberyCreationForm Shrubbery("Shrubbery");
            std::cout << Shrubbery << std::endl;

            std::cout << std::endl;

            Burea.signForm(Shrubbery);
            Burea.executeForm(Shrubbery);
        
        std::cout << std::endl;        
    }
    catch(std::exception & e)
    {
        std::cerr << e.what() << std::endl;
    }
    return 0;
}
