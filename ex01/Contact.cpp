#include "PhoneBook.hpp"

std::string Contact::get_firstname() {return (firstname);}
std::string Contact::get_lastname() {return (lastname);}
std::string Contact::get_nickname() {return (nickname);}
std::string Contact::get_phone_number() {return (phone_number);}
std::string Contact::get_darkest_secret() {return (darkest_secret);}

void Contact::set_firstname(std::string first) {firstname = first;}
void Contact::set_lastname(std::string last) {lastname = last;}
void Contact::set_nickname(std::string nick) {nickname = nick;}
void Contact::set_phone_number(std::string number) {phone_number = number;}
void Contact::set_darkest_secret(std::string dark) {darkest_secret = dark;}

void Contact::display()
{
    std::cout << "firstname: " << firstname << '\n';
	std::cout << "lastname: " << lastname << '\n';
	std::cout << "nickname: " << nickname << '\n';
	std::cout << "phone number: " << phone_number << '\n';
	std::cout << "darkset secret: " << darkest_secret << '\n';
}
