#include "phonebook.hpp"

int check_num(std::string str)
{
    int i = 0;
    while(str[i])
    {
        if(str[i] < '0' || str[i] > '9')
            return(0);
        i++;
    }
    return(1);
}

std::string trunc10(const std::string &s)
{
    if (s.length() > 10)
        return s.substr(0, 9) + ".";
    return s;
}

void phonebook::searchcontact()
{
    std::string str;
    int count;
    int j = 0;
    int idx;

    if (i < 8)
        count = i;
    else
        count = 8;
    if (count == 0)
    {
        std::cout << "--- No contacts available ---" << std::endl;
        return;
    }
    std::cout << "---------------------------------------------\n";
    std::cout << "|" << std::setw(10) << "Index"
              << "|" << std::setw(10) << "First name"
              << "|" << std::setw(10) << "Last name"
              << "|" << std::setw(10) << "Nickname" << "|\n";
    std::cout << "---------------------------------------------\n";

    while (j < count)
    {
        std::cout << "|" << std::setw(10) << j
                  << "|" << std::setw(10) << trunc10(arr[j].getfirstname())
                  << "|" << std::setw(10) << trunc10(arr[j].getlastname())
                  << "|" << std::setw(10) << trunc10(arr[j].getnickname())
                  << "|\n";
        std::cout << "---------------------------------------------\n";
        j++;
    }

    std::cout << "Enter Index: ";
    getline(std::cin, str);
    if (std::cin.eof())
        exit(1);
    if (!check_num(str) || str == "")
    {
        std::cout << "--- Index must be a number ---" << std::endl;
        return;
    }
    idx = atoi(str.c_str());
    if (idx < 0 || idx >= count)
    {
        std::cout << "--- Invalid index ---" << std::endl;
        return;
    }

    std::cout << "--- CONTACT DETAILS ---\n";
    std::cout << "First name: "    << arr[idx].getfirstname() << std::endl;
    std::cout << "Last name: "     << arr[idx].getlastname()  << std::endl;
    std::cout << "Nickname: "      << arr[idx].getnickname()  << std::endl;
    std::cout << "Phone number: "  << arr[idx].getnb()        << std::endl;
    std::cout << "Darkest secret: "<< arr[idx].getsecret()    << std::endl;
}


void phonebook::addcontact()
{
    std::string str;

    int index = i % 8;
    
    while (true)
    {
        std::cout << "Enter first name : ";
        getline(std::cin, str);
        if (std::cin.eof())
            exit(1);
        if (str != "")
        {
            arr[index].setfirstname(str);
            break;
        }
        std::cout << "--- Empty line ---" << std::endl;
    }

    while (true)
    {
        std::cout << "Enter last name : ";
        getline(std::cin, str);
        if (std::cin.eof())
            exit(1);
        if (str != "")
        {
            arr[index].setlastname(str);
            break;
        }
        std::cout << "--- Empty line ---" << std::endl;
    }

    while (true)
    {
        std::cout << "Enter nickname : ";
        getline(std::cin, str);
        if (std::cin.eof())
            exit(1);
        if (str != "")
        {
            arr[index].setnickname(str);
            break;
        }
        std::cout << "--- Empty line ---" << std::endl;
    }

    while (true)
    {
        std::cout << "Enter phone number : ";
        getline(std::cin, str);
        if (std::cin.eof())
            exit(1);

        if (arr[index].check_nb(str) == 0)
        {
            std::cout << "--- Invalid Phone Number ---" << std::endl;
            continue;
        }

        if (str != "")
        {
            arr[index].setnb(str);
            break;
        }
        std::cout << "--- Empty line ---" << std::endl;
    }

    while (true)
    {
        std::cout << "Enter darkest secret : ";
        getline(std::cin, str);
        if (std::cin.eof())
            exit(1);
        if (str != "")
        {
            arr[index].setsecret(str);
            break;
        }
        std::cout << "--- Empty line ---" << std::endl;
    }

    std::cout << "--- Contact Added Successfully ---" << std::endl;

    i++;
}
