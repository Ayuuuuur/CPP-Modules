#include "Form.hpp"

Form::Form():name("name"),sign(false),signGrade(1),execGarde(1) {}

Form::~Form(){};

Form::Form(std::string name, int signG, int execG):name(name),signGrade(signG),execGarde(execG)
{
    if(signGrade < 1 || execGarde < 1)
        throw Form::GradeTooHighException();
    else if(signGrade > 150 || execGarde > 150)
        throw Form::GradeTooLowException();
    sign = false;
}

Form::Form(const Form &obj): name(obj.name),sign(false),signGrade(obj.signGrade), execGarde(obj.execGarde)
{
    *this = obj;
}
Form &Form::operator=(const Form &obj)
{
    sign = obj.getSign();
    return *this;
}

bool Form::getSign() const
{
    return this->sign;
}

std::string Form::getName() const
{
    return this->name;
}

int Form::getSignGrade() const
{
    return this->signGrade;
}

int Form::getExecGarde() const
{
    return this->execGarde;
}

void Form::beSigned(Bureaucrat &obj)
{
    if(obj.getGrade() <= getSignGrade())
        sign = true;
    else
        throw Form::GradeTooLowException();
}

const char *Form::GradeTooHighException::what() const throw()
{
    return ("the Form's grade is High");
}

const char *Form::GradeTooLowException::what() const throw()
{
    return ("the Form grade is low");
}

std::ostream &operator<<(std::ostream &os, const Form &obj)
{
    os << obj.getName() << ", Form grade " << obj.getSignGrade();
    return os;
}
