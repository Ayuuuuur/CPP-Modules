#include "ShrubberyCreationForm.hpp"

ShrubberyCreationForm::ShrubberyCreationForm():AForm("Shrubbery",145,137)
{
    target = "unknown";
}

ShrubberyCreationForm::~ShrubberyCreationForm(){}

ShrubberyCreationForm::ShrubberyCreationForm(std::string target):AForm(target,145,137)
{
    this->target = target;
}

ShrubberyCreationForm::ShrubberyCreationForm(const ShrubberyCreationForm &obj):AForm(obj.getName() ,obj.getSignGrade(), obj.getExecGarde())
{
    this->target = obj.target;
}

ShrubberyCreationForm &ShrubberyCreationForm::operator=(const ShrubberyCreationForm &obj)
{
    this->target = obj.target;
    return *this;
}

void ShrubberyCreationForm::execute(Bureaucrat const &obj) const
{
    if (!getSign() || (obj.getGrade() > getExecGarde()))
            throw (GradeTooLowException());
        else
        {
            std::ofstream ofs((target + "_shrubbery").c_str());;
            if (ofs.is_open())
            {
                ofs << "       _\\/_\n"
                    << "        /\\\n"
                    << "       /  \\\n"
                    << "      /____\\\n"
                    << "        ||\n"
                    << "        ||\n"
                    << "~~~~~~||||||||~~~~~~"<< std::endl;
                ofs.close();
            }
            else
                throw std::runtime_error("Problem in " + target + "_shrubbery File");
        }
}



