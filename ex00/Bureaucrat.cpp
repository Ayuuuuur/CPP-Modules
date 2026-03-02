#include "Bureaucrat.hpp"

Bureaucrat::Bureaucrat():name("name"),grade(1){}

Bureaucrat::~Bureaucrat(){};

Bureaucrat::Bureaucrat(std::string name, int grade):name(name),grade(grade)
{
    if(grade < 1)
        throw Bureaucrat::GradeTooHighException();
    else if(grade > 150)
        throw Bureaucrat::GradeTooLowException();
    else 
        this->grade = grade;
}

Bureaucrat::Bureaucrat(const Bureaucrat &obj): name(obj.name), grade(obj.grade) {}


Bureaucrat &Bureaucrat::operator=(const Bureaucrat &obj)
{
    this->name = obj.getName();
    this->grade = obj.getGrade();
    return *this;
}

int Bureaucrat::getGrade() const
{
    return this->grade;
}

std::string Bureaucrat::getName() const
{
    return this->name;
}

void Bureaucrat::incrementGrade()
{
    if((grade - 1) < 1)
        throw Bureaucrat::GradeTooHighException();
    grade--;
}

void Bureaucrat::decrementGrade()
{
    if((grade + 1) > 150)
        throw Bureaucrat::GradeTooLowException();
    grade++;
}

const char *Bureaucrat::GradeTooHighException::what() const throw()
{
    return ("the grade is High");
}

const char *Bureaucrat::GradeTooLowException::what() const throw()
{
    return ("the grade is low");
}

std::ostream &operator<<(std::ostream &os, const Bureaucrat &obj)
{
    os << obj.getName() << ", bureaucrat grade " << obj.getGrade();
    return os;
}
