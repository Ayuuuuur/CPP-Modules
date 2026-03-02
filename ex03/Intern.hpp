#ifndef INTERN_HPP
#define INTERN_HPP
#include <iostream>
#include "AForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"
#include "AForm.hpp"

class Intern
{
    private:
        std::string target;
    public:
        Intern();
        Intern(std::string target);
        Intern(const Intern &obj);
        Intern &operator=(const Intern &obj);
        ~Intern();

        std::string getTarget() const;
        AForm *makeForm(const std::string &form_name,const std::string &form_target);

        class InvalideForm : public std::exception
        {
            public:
                const char *what() const throw();
        };
};
#endif