#include "Harl.hpp"
#include <string>
#include <iostream>

void Harl::debug()
{
	std::cout << "I love having extra bacon for my 7XL-double-cheese-triple-pickle-specialketchup burger. I really do!" << std::endl; 
}

void Harl::info()
{
	std::cout << "I cannot believe adding extra bacon costs more money. You didn’t put enough bacon in my burger! If you did, I wouldn’t be asking for more!" << std::endl; 
}

void Harl::warning()
{
	std::cout << "I think I deserve to have some extra bacon for free. I’ve been coming for years, whereas you started working here just last month." << std::endl; 
}

void Harl::error()
{
	std::cout << "This is unacceptable! I want to speak to the manager now." << std::endl; 
}

void	Harl::complain(std::string level)
{
	std::string levels[4];
	levels[0] = "DEBUG";
	levels[1] = "INFO";
	levels[2] = "WARNING";
	levels[3] = "ERROR";

	void (Harl::*ptr[4])(void);
	ptr[0] = &Harl::debug;
	ptr[1] = &Harl::info;
	ptr[2] = &Harl::warning;
	ptr[3] = &Harl::error;

	int i = 0;
	while(i < 4)
	{
		if (levels[i] == level)
		{
			(this->*ptr[i])();
			return ;
		}
		i++;
	}
	std::cerr << "Error unknown level." << std::endl;
}