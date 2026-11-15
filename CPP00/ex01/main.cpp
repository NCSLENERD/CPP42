#include "PhoneBook.hpp"
#include <iostream>
#include <string>
#include <cctype>

static bool isOnlySpace(std::string data)
{
	size_t i = 0;
	while(i < data.length())
	{
		if (!std::isspace(data[i]))
			return false;
		i++;
	}
	return true;
}

static bool readAdd(std::string &data, std::string text)
{
	while(true)
	{
		std::cout << text << ": ";
		if (!std::getline(std::cin, data))
		{
			std::cout << std::endl;
			return false;
		}
		if (isOnlySpace(data))
			std::cout << text << " cannot be empty." << std::endl;
		else
			return true;

	}
}

int	main()
{
	PhoneBook book;
	std::string line;
	std::string firstname;
	std::string lastname;
	std::string nickname;
	std::string phone_number;
	std::string darkest_secret;

	std::cout << "Welcome in the Phonebook"  << std::endl;
	std::cout << "Here is the commands you can use : EXIT / SEARCH / ADD." << std::endl;
	while(true)
	{
		std::cout << "> ";
		if(!std::getline(std::cin, line))
		{
			std::cout << std::endl;
			return 1;
		}
		if (line == "EXIT")
			return 0;
		else if (line == "ADD")
		{
			if (!readAdd(firstname, "First Name"))
				return 1;

			if (!readAdd(lastname, "Last Name"))
				return 1;

			if (!readAdd(nickname, "Nickname"))
				return 1;

			if (!readAdd(phone_number, "Phone Number"))
				return 1;

			if (!readAdd(darkest_secret, "Darkest Secret"))
				return 1;

			book.add(firstname, lastname, nickname, phone_number, darkest_secret);
		}
		else if (line == "SEARCH")
			book.search();
		else 
			std::cout << "Error invalid command." << std::endl;
	}
}