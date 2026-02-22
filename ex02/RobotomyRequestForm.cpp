#include "RobotomyRequestForm.hpp"

RobotomyRequestForm::RobotomyRequestForm():AForm("Robot my Request",72,45)
{
    target = "unknown";
}

RobotomyRequestForm::~RobotomyRequestForm(){}

RobotomyRequestForm::RobotomyRequestForm(std::string target):AForm("Robot my Request",72,45)
{
    this->target = target;
}

RobotomyRequestForm::RobotomyRequestForm(const RobotomyRequestForm &obj):AForm(obj.getName() ,obj.getSignGrade(), obj.getExecGarde())
{
    this->target = obj.target;
}

RobotomyRequestForm &RobotomyRequestForm::operator=(const RobotomyRequestForm &obj)
{
    this->target = obj.target;
    return *this;
}

void RobotomyRequestForm::execute(Bureaucrat const & obj) const
{
    if(!getSign || obj.getGrade() > getExecGarde())
        throw (GradeTooLowException());
    else
    {
        time_t timer = time(NULL);
        if (timer == -1)
            throw (std::runtime_error("the system has no time"));
        if (timer % 2)
            std::cout << target << " has been robotomized successfully" << std::endl;
        else
            std::cout << "The " << target << " has unfortunately failed" << std::endl;
    }
}