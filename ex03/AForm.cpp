#include "AForm.hpp"

AForm::AForm():name("name"),sign(false),signGrade(1),execGarde(1) {}

AForm::~AForm(){};

AForm::AForm(std::string name, int signG, int execG):name(name),signGrade(signG),execGarde(execG)
{
    if(signGrade < 1 || execGarde < 1)
        throw AForm::GradeTooHighException();
    else if(signGrade > 150 || execGarde > 150)
        throw AForm::GradeTooLowException();
    sign = false;
}

AForm::AForm(const AForm &obj): name(obj.name),sign(false),signGrade(obj.signGrade), execGarde(obj.execGarde)
{
    *this = obj;
}
AForm &AForm::operator=(const AForm &obj)
{
    sign = obj.getSign();
    return *this;
}

bool AForm::getSign() const
{
    return this->sign;
}

std::string AForm::getName() const
{
    return this->name;
}

int AForm::getSignGrade() const
{
    return this->signGrade;
}

int AForm::getExecGarde() const
{
    return this->execGarde;
}

void AForm::beSigned(Bureaucrat &obj)
{
    if(obj.getGrade() <= getSignGrade())
        sign = true;
    else
        throw AForm::GradeTooLowException();
}

const char *AForm::GradeTooHighException::what() const throw()
{
    return ("the Form's grade is High");
}

const char *AForm::GradeTooLowException::what() const throw()
{
    return ("the Form grade is low");
}

std::ostream &operator<<(std::ostream &os, const AForm &obj)
{
    os << obj.getName() << " AForm grade " << obj.getSignGrade();
    return os;
}
