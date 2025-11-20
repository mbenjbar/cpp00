#include "PhoneBook.hpp"

int check_nbr(std::string string)
{
    size_t i = 0;
    if (string.size() == 0) 
        return 1;
    while (i < string.size())
    {
        if (string[i] < '0' || string[i] > '9')
            return (1);
        i++;
    }
    return 0;
}

void    print_input(std::string input)
{
    if (input.size() >= 10)
        input = input.substr(0, 9) + '.';
    std::cout << '|' << std::setw(10) << input;
}
void PhoneBook::search()
{
    if (n == 0)
    {
        std::cout << "empty PhoneBook" << std::endl;
        return;
    }
    std::cout << '|' << std::right << std::setw(10) << "index";
    std::cout << '|' << std::right << std::setw(10)<< "firstname";
    std::cout << '|' << std::right << std::setw(10)<< "lastname";
    std::cout << '|' << std::right << std::setw(10)<< "nickname";
    std::cout << '|' << std::endl;
    int i = 0;
    std::string input;
    while (i < n)
    {
        for(int l = 0; l < 4; l++)
            std::cout << '|' << std::setfill('_') << std::setw(10) << '_';
        std::cout << '|' << std::endl;
        std::cout << '|' << std::setfill(' ') << std::setw(10) << i;
        input = contacts[i].get_firstname();
        print_input(input);
        input = contacts[i].get_lastname();
        print_input(input);
        input = contacts[i].get_nickname();
        print_input(input);
        std::cout << '|' << std::endl;
        i++;
    }
    for(int l = 0; l < 4; l++)
        std::cout << '|' << std::setfill('_') << std::setw(10) << '_';
    std::cout << '|' << std::endl;
    while (1)
    {
        std::cout << "enter the index of the contact you want: " << std::endl;
        std::getline(std::cin, input);
        if (std::cin.eof())
            exit(1);
        if (input.length() != 1 || check_nbr(input) || (input[0] - '0') >= n)
        	std::cout << "bad index! " << std::endl;
        else
        {
            int j = input[0] - '0';
            contacts[j].display();
            break;
        }
    }
}

void PhoneBook::add()
{
    std::string input;

    if (n == 8) {n = 0;}

    while (1)
    {
        std::cout << "enter the firstname:" << std::endl;
        std::getline(std::cin, input);
        if (std::cin.eof())
            exit(1);
        if (input.size() > 0)
        {
            contacts[n].set_firstname(input);
            break;
        }
       std::cout << "invalid input!" << std::endl;
    }

    while (1)
    {
        std::cout << "enter the lastname:" << std::endl;
        std::getline(std::cin, input);
        if (std::cin.eof())
            exit(1);
        if (input.size() > 0)
        {
            contacts[n].set_lastname(input);
            break;
        }
       std::cout << "invalid input!" << std::endl;
    }

    while (1)
    {
        std::cout << "enter the nickname:" << std::endl;
        std::getline(std::cin, input);
        if (std::cin.eof())
            exit(1);
        if (input.size() > 0)
        {
            contacts[n].set_nickname(input);
            break;
        }
       std::cout << "invalid input!" << std::endl;
    }

    while (1)
    {
        std::cout << "enter the phone number:" << std::endl;
        std::getline(std::cin, input);
        if (std::cin.eof())
            exit(1);
        if (check_nbr(input) == 0)
        {
            contacts[n].set_phone_number(input);
            break ;
        }
        std::cout << "invalid input!" << std::endl;
    }

    while (1)
    {
        std::cout << "enter the darkest secret:" << std::endl;
        std::getline(std::cin, input);
        if (std::cin.eof())
            exit(1);
        if (input.size() > 0)
        {
            contacts[n].set_darkest_secret(input);
            break;
        }
       std::cout << "invalid input!" << std::endl;
    }
    n++;
}