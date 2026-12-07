#include <string>
#include <iostream>
#include "ScavTrap.hpp"
#include "ClapTrap.hpp"
//Default constructor
ScavTrap::ScavTrap() : ClapTrap()
{
	std::cout << "ScavTrap default constructor called." << std::endl;
	Hit_points = 100;
	Energy_points = 50; 
	Attack_damage = 20;
}
// Constructo with name param
ScavTrap::ScavTrap(std::string new_name) : ClapTrap(new_name) 
{
	std::cout << "ScavTrap constructor name called." << std::endl;
	Hit_points = 100;
	Energy_points = 50; 
	Attack_damage = 20;
}
//Assignment constructor
ScavTrap& ScavTrap::operator=(const ScavTrap &other)
{
	std::cout << "ScavTrap assignment constructor called." << std::endl;
	ClapTrap::operator=(other); 
	return *this;
}
//Copy constructor
ScavTrap::ScavTrap(const ScavTrap &other) : ClapTrap(other)
{
	std::cout << "ScavTrap copy constructor called." << std::endl;
}
//Destructor 
ScavTrap::~ScavTrap()
{
	std::cout << "ScavTrap destructor called." << std::endl;
} 
//Méthodes
void	ScavTrap::attack(const std::string &target)
{
	if (this->Energy_points < 1)
	{
		std::cout << "ScavTrap " << this->Name << " can't attack " << target << ", cause of lack of energy." <<  std::endl;
		return;
	}
	if (this->Hit_points < 1)
	{
		std::cout << "ScavTrap " << this->Name << " can't attack " << target << ",  no hit points left." <<  std::endl;
		return;
	}
	this->Energy_points--;
	std::cout << "ScavTrap " << this->Name << " attacks " << target << ", causing "<< this->Attack_damage << " points of damage!" <<  std::endl;
	std::cout << "ScavTrap " << this->Name << " has " << this->Energy_points <<" energy points left." << std::endl;
}

void	ScavTrap::guardGate()
{
	std::cout << "ScavTrap " <<  this->Name << " is now in Gate keeper mode."<< std::endl;
}