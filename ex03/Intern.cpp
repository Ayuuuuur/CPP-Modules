#include "Intern.hpp"

Intern::Intern():target("None"){};

Intern::~Intern(){};

Intern::Intern(std::string t):target(t){};

Intern::Intern(const Intern &obj)
{
    *this = obj;
}

Intern &Intern::operator=(const Intern &obj)
{
    this->target = obj.getTarget();
    return *this;
}

std::string Intern::getTarget() const
{
    return (this->target);
}

AForm &Intern::makeForm(const std::string &form_name,const std::string &form_target)
{
    std::string arr[3] = {"presidential pardon", "robotomy request","shrubbery creation"};
    AForm *form = NULL;
    int len = -1;

    for(int i = 0; i < 3 ;i++)
    {
        if(form_name == arr[i])
        {
            len = i;
            break;
        }
    }
    switch(len)
    {
        case 0:
            form = new PresidentialPardonForm(form_target);
            std::cout <<"Intern creates " << form_target << std::endl;
            break;
        case 1:
            form = new RobotomyRequestForm(form_target);
            std::cout <<"Intern creates " << form_target << std::endl;
            break;
        case 2:
            form = new ShrubberyCreationForm(form_target);
            std::cout <<"Intern creates " << form_target << std::endl;
            break;
        default:
            throw InvalideForm();
    }
    return(*form);
}

const char *Intern::InvalideForm::what()const throw()
{
    return "Form name does not exist";
}