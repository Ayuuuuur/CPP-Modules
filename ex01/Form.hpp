#ifndef FORM_HPP
#define FORM_HPP
#include <iostream>
#include "Bureaucrat.hpp"

class Bureaucrat;

class Form{
    private:
        const std::string name;
        bool sign;
        const int signGrade;
        const int execGarde;
    public:
        Form();
        Form(std::string name, int signG, int execG);
        Form::Form(const Form &obj);
        Form &operator=(const Form &obj);
        ~Form();

        std::string getName() const;
		bool getSign() const;
		int getSignGrade() const;
		int getExecGarde() const;
        void beSigned(Bureaucrat &obj);

        class GradeTooHighException : public std::exception
        {
            public:
                const char *what() const throw();
        };

        class GradeTooLowException : public std::exception
        {
            public:
                const char *what() const throw();
        };
};
std::ostream &operator<<(std::ostream &os, const Form &obj);
#endif