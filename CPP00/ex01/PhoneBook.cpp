#include "PhoneBook.hpp"
# include <iostream>
#include <iomanip>
#include <cstdlib>

//Constructeur
PhoneBook::PhoneBook(): index(0), nb_contacts(0)
{
}

//Méthode Add
void	PhoneBook::add(std::string first_name, std::string last_name, std::string nickname, std::string phone_number, std::string darkest_secret)
{
	int i = 0;
	if (nb_contacts == 8)
	{
		i = index;
		index = (index + 1) % 8;
	}
	else
	{
		i = nb_contacts;
		nb_contacts++;
	}
	book[i].setFirstName(first_name);
	book[i].setLastName(last_name);
	book[i].setNickname(nickname);
	book[i].setPhoneNumber(phone_number);
	book[i].setSecret(darkest_secret);
}
//Méthode Search

static std::string	verifLength(std::string s)
{
	std::string result;

	if(s.length() > 10)
	{
		result = s.substr(0,9);
		result = result + '.';
		return result;
	}
	return s;
}

static bool validInput(std::string line, int nb_contacts)
{
	if(line.length() != 1 || !std::isdigit(line[0]))
		return false;
	int convert = std::atoi(line.c_str());
	if (convert < 1 ||convert > nb_contacts)
		return false;
	return true;
}

void	PhoneBook::displayContact(int search_index) const
{
	std::cout << "First Name: " << book[search_index].getFirstName() << std::endl;
	std::cout << "Last Name: " << book[search_index].getLastName() << std::endl;
	std::cout << "Nickname: " << book[search_index].getNickname() << std::endl;
	std::cout << "Phone Number: " << book[search_index].getPhoneNumber() << std::endl;
	std::cout << "Darkest Secret: " << book[search_index].getSecret() << std::endl;
}

void	PhoneBook::search() const
{
	if (nb_contacts == 0)
	{
		std::cout << "Phonebook is empty." << std::endl;
		return;
	}

	int i = 0;
	std::string	line;
	while (i < nb_contacts)
	{
		std::cout << '|';
		std::cout << std::setw(10) << (i + 1);
		std::cout << '|';
		std::cout << std::setw(10) << verifLength(book[i].getFirstName());
		std::cout << '|';
		std::cout << std::setw(10) << verifLength(book[i].getLastName());
		std::cout << '|';
		std::cout << std::setw(10) << verifLength(book[i].getNickname());
		std::cout << '|' << std::endl;
		i++;
	}
	std::cout << "Choose the index of the contact you want to display: ";
	if (!std::getline(std::cin, line))
		return;
	while(!validInput(line, nb_contacts))
	{
		std::cout << "Error invalid index." << std::endl;
		std::cout << "Choose the index of the contact you want to display: ";
		if (!std::getline(std::cin, line))
			return;
	}
	int nb = std::atoi(line.c_str());
	std::cout << "Contact number " << nb << std::endl;
	displayContact(nb - 1);
}