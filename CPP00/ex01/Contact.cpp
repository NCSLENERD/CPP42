#include "Contact.hpp"
//Constructeur
Contact::Contact()
{
}
//Setters
void	Contact::setFirstName(std::string new_first_name)
{
	first_name = new_first_name;
}

void	Contact::setLastName(std::string new_last_name)
{
	last_name = new_last_name;
}

void	Contact::setNickname(std::string new_nickname)
{
	nickname = new_nickname;
}

void	Contact::setPhoneNumber(std::string new_phone_number)
{
	phone_number = new_phone_number;
}

void	Contact::setSecret(std::string new_darkest_secret)
{
	darkest_secret = new_darkest_secret;
}
//Getters
std::string	Contact::getFirstName() const
{
	return first_name;
}

std::string	Contact::getLastName() const
{
	return last_name;
}

std::string	Contact::getNickname() const
{
	return nickname;
}

std::string	Contact::getPhoneNumber() const
{
	return phone_number;
}

std::string	Contact::getSecret() const
{
	return darkest_secret;
}