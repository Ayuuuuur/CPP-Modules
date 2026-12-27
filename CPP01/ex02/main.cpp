#include <iostream>

int main()
{
    std::string str = "HI THIS IS BRAIN";
    std::string *stringPTR = &str;
    std::string &stringREF = str;

    std::cout << "Address :" << std::endl;
    std::cout << "Address of string => "<< &str << std::endl;
    std::cout << "Address of strPTR => "<< stringPTR << std::endl;
    std::cout << "Address of strREF => "<< &stringREF << std::endl;

    std::cout << "" << std::endl;
    std::cout << "Value:" << std::endl;
    std::cout << "Value of string => "<< str << std::endl;
    std::cout << "Value of strPTR => "<< *stringPTR << std::endl;
    std::cout << "Value of strREF => "<< stringREF << std::endl;

    
}