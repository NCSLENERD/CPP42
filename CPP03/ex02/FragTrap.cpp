#include <string>
#include <iostream>
#include "ClapTrap.hpp"
#include "FragTrap.hpp"

//Default constructor
FragTrap::FragTrap() : ClapTrap()
{
	std::cout << "FragTrap default constructor called." << std::endl;
	Hit_points = 100;
	Energy_points = 100; 
	Attack_damage = 30;
}
//Constructor with param name
FragTrap::FragTrap(std::string new_name) : ClapTrap(new_name)
{
	std::cout << "FragTrap constructor with name called." << std::endl;
	Hit_points = 100;
	Energy_points = 100; 
	Attack_damage = 30;
}
//Copy constructor
FragTrap::FragTrap(const FragTrap &other) : ClapTrap(other)
{
	std::cout << "FragTrap copy constructor called." << std::endl;
}
//Assignment
FragTrap& FragTrap::operator=(const FragTrap &other)
{
	std::cout << "FragTrap  copy assignment called." << std::endl;
	ClapTrap::operator=(other);
	return *this;
}
//Destructor
FragTrap::~FragTrap()
{
	std::cout << "FragTrap destructor called." << std::endl;
}
//Méthodes
void	 FragTrap::highFivesGuys(void)
{
	std::cout << "FragTrap " << this->Name << " request a positive high-fives!!!" << std::endl;
}