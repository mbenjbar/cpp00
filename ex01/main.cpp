#include <iostream>
#include "PhoneBook.hpp"

int main()
{
    PhoneBook phone_book;
    phone_book.n = 0;
    std::string input;
    while(1)
    {
        std::cout << "enter of the following commands (ADD , SEARCH, EXIT): " << std::endl;
        std::getline(std::cin, input);
        if (std::cin.eof())
            break;
        for (int i = 0; i < (int)input.length(); i++)
            input[i] = std::toupper(input[i]);
        if (input == "EXIT")
            break;
        else if (input == "ADD")
            phone_book.add();
        else if (input == "SEARCH")
            phone_book.search();
        else
            std::cout << "Invalid input!! " << std::endl;
    }
    return 0;
}