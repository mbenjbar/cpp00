#ifndef CONTACT_HPP
# define CONTACT_HPP

#include <iostream>
#include <iomanip>
#include <cstdlib>

class Contact
{
    private:
        std::string firstname;
        std::string lastname;
        std::string nickname;
        std::string phone_number;
        std::string darkest_secret;
    public:
        void set_firstname(std::string first);
        void set_lastname(std::string last);
        void set_nickname(std::string nick);
        void set_phone_number(std::string number);
        void set_darkest_secret(std::string dark);
        std::string get_firstname();
        std::string get_lastname();
        std::string get_nickname();
        std::string get_phone_number();
        std::string get_darkest_secret();
        void display();
};

#endif
