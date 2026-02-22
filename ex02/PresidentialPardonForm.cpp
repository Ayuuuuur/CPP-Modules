#include "PresidentialPardonForm.hpp"

PresidentialPardonForm::PresidentialPardonForm():AForm("Presidential Pardon",25,5)
{
    target = "unknown";
}

PresidentialPardonForm::~PresidentialPardonForm(){}

PresidentialPardonForm::PresidentialPardonForm(std::string target):AForm("Presidential Pardon",25,5)
{
    this->target = target;
}

PresidentialPardonForm::PresidentialPardonForm(const PresidentialPardonForm &obj): AForm(obj.getName() ,obj.getSignGrade(), obj.getExecGarde())
{
    this->target = obj.target;
}

PresidentialPardonForm &PresidentialPardonForm::operator=(const PresidentialPardonForm &obj)
{
    this->target = obj.target;
    return *this;
}

void PresidentialPardonForm::execute(Bureaucrat const & obj) const
{
    if(!getSign || obj.getGrade() > getExecGarde())
        throw (GradeTooLowException());
    else
        std::cout << target << "has been pardoned by Zaphod Beeblebrox" << std::endl;
}
