#include "phonebook.hpp"

int check_num(std::string str)
{
    int i = 0;
    while(str[i])
    {
        if(str[i] < '0' || str[i] > '9')
            return(1);
        i++;
    }
    return(0);
}

void phonebook::searchcontact()
{
    std::string str;
    int j = 0;

    if (i == 0) {
        std::cout << "--- No contacts available ---" << std::endl;
        return;
    }
    std::cout << "---------------------------------------------\n";
    std::cout << "|" << std::setw(10) << "Index"
              << "|" << std::setw(10) << "First name"
              << "|" << std::setw(10) << "Last name"
              << "|" << std::setw(10) << "Nickname" << "|\n";
    std::cout << "---------------------------------------------\n";
    while (j < i)
    {
        std::cout << "|" << std::setw(10) << j
                  << "|" << std::setw(10) << (arr[j].getfirstname())
                  << "|" << std::setw(10) << (arr[j].getlastname())
                  << "|" << std::setw(10) << (arr[j].getnickname()) << "|\n";
        j++;
    }
    std::cout << "---------------------------------------------\n";

    std::cout << "Enter Index: ";
    getline(std::cin, str);
    if (std::cin.eof())
        exit(1);

    if (check_num(str)) {
        std::cout << "--- Index must be a number ---" << std::endl;
        return;
    }

    j = atoi(str.c_str());
    if (j < 0 || j >= i) {
        std::cout << "--- Invalid index ---" << std::endl;
        return;
    }

    std::cout << "--- CONTACT DETAILS ---\n";
    std::cout << "First name: " << arr[j].getfirstname() << std::endl;
    std::cout << "Last name: " << arr[j].getlastname() << std::endl;
    std::cout << "Nickname: " << arr[j].getnickname() << std::endl;
    std::cout << "Phone number: " << arr[j].getnb() << std::endl;
    std::cout << "Darkest secret: " << arr[j].getsecret() << std::endl;
}

void phonebook::addcontact()
{
    std::string str = "";    
    int tmp = 0;
    
    if(this->i >= 8)
    {
        tmp = i;
        i = i % 8;
    }
    while(1)
    {
        std::cout << "Enter first name : ";
        getline(std::cin,str);
        if (std::cin.eof())
            exit(1);
        if(str != "")
        {
            arr[i].setfirstname(str);
            break;
        }
        std::cout << "--- Empty line ---" << std::endl; 
    }

    while(1)
    {
        std::cout << "Enter last name : ";
        getline(std::cin,str);
        if (std::cin.eof())
            exit(1);
        if(str != "")
        {
            arr[i].setlastname(str);
            break;
        }
        std::cout << "--- Empty line ---" << std::endl;   
    }

    while(1)
    {
        std::cout << "Enter nickname : ";
        getline(std::cin,str);
        if (std::cin.eof())
            exit(1);
        if(str != "")
        {
            arr[i].setnickname(str);
            break;
        }
        std::cout << "--- Empty line ---" << std::endl;    
    }

    while(1)
    {
        std::cout << "Enter phone number : ";
        getline(std::cin,str);
        if (std::cin.eof())
            exit(1);
        if(arr[i].check_nb(str) == 0)
        {
            std::cout << "--- Invalide Phone Number ---" << std::endl;    
            continue;
        } 
        if(str != "")
        {
            arr[i].setnb(str);
            break;
        }
        std::cout << "--- Empty line ---" << std::endl;
    }

    while(1)
    {
        std::cout << "Enter darkest secret : ";
        getline(std::cin,str);
        if (std::cin.eof())
            exit(1);
        if(str != "")
        {
            arr[i].setsecret(str);
            break;
        }
        std::cout << "--- Empty line ---" << std::endl;   
    }
    if(tmp != 0)
    {
        i = tmp;
    }
    std::cout << "--- Contact Added Successfully ---" << std::endl;   
    i++;    
}