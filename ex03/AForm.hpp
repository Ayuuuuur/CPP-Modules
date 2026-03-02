#ifndef AFORM_HPP
#define AFORM_HPP
#include <iostream>
#include "Bureaucrat.hpp"

class Bureaucrat;

class AForm{
    private:
        const std::string name;
        bool sign;
        const int signGrade;
        const int execGarde;
    public:
        AForm();
        AForm(std::string name, int signG, int execG);
        AForm(const AForm &obj);
        AForm &operator=(const AForm &obj);
        virtual ~AForm();

        std::string getName() const;
		bool getSign() const;
		int getSignGrade() const;
		int getExecGarde() const;
        void beSigned(Bureaucrat &obj);
        
        virtual void execute(Bureaucrat const & executor) const = 0;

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
std::ostream &operator<<(std::ostream &os, const AForm &obj);
#endif