 #include <string>
 #include <iostream>
 #include <climits>
 #include "ClapTrap.hpp"

 //Default constructor
 ClapTrap::ClapTrap()
 {
	std::cout << "ClapTrap Default constructor called" << std::endl;
	Name = "Unnamed";
	Hit_points = 10;
	Energy_points = 10;
	Attack_damage = 0;
 }
 //Destructor
 ClapTrap::~ClapTrap()
{
	std::cout <<  "ClapTrap Destructor called" << std::endl;
}
//Constructor with name param
 ClapTrap::ClapTrap(std::string new_name)
 {
	std::cout << "ClapTrap Constructor with name called" << std::endl;
	Name = new_name;
	Hit_points = 10;
	Energy_points = 10;
	Attack_damage = 0;
 }
 //Copy constructor
 ClapTrap::ClapTrap(const ClapTrap &other)
 {
	std::cout << "ClapTrap Copy constructor called" << std::endl;
	*this = other;
 }
 //Assignment Constructor
 ClapTrap& ClapTrap::operator=(const ClapTrap &other)
 {
	std::cout << "ClapTrap Copy assignment operator called" <<  std::endl;
	this->Name = other.Name;
	this->Hit_points = other.Hit_points;
	this->Energy_points = other.Energy_points;
	this->Attack_damage = other.Attack_damage;
	return *this;
 }

 //Méthodes
 void	ClapTrap::attack(const std::string& target)
 {
	if (this->Energy_points < 1)
	{
		std::cout << "ClapTrap " << this->Name << " can't attack " << target << ", cause of lack of energy." <<  std::endl;
		return;
	}
	if (this->Hit_points < 1)
	{
		std::cout << "ClapTrap " << this->Name << " can't attack " << target << ",  no hit points left." <<  std::endl;
		return;
	}
	this->Energy_points--;
	std::cout << "ClapTrap " << this->Name << " attacks " << target << ", causing "<< this->Attack_damage << " points of damage!" <<  std::endl;
	std::cout << "ClapTrap " << this->Name << " has " << this->Energy_points <<" energy points left." << std::endl;
 }

void ClapTrap::takeDamage(unsigned int amount)
{
	if (this->Hit_points < 1)
	{
		std::cout << "ClapTrap " << this->Name << " can't take damage, no hit points left." << std::endl;
		return;
	}
	if ((unsigned int)this->Hit_points < amount)
		this->Hit_points = 0;
	else
		this->Hit_points = this->Hit_points - amount;
	std::cout << "ClapTrap " << this->Name << " takes " << amount << " points of damage, " << this->Hit_points << " hit points left." << std::endl;
}

void ClapTrap::beRepaired(unsigned int amount)
{
	if (this->Energy_points < 1)
	{
		std::cout << "ClapTrap " << this->Name << " can't repair himself, no energy points left." <<  std::endl;
		return;
	}
	if (this->Hit_points < 1)
	{
		std::cout << "ClapTrap " << this->Name << " can't repair himself, no hit points left." <<  std::endl;
		return;
	}
	if ( amount > (unsigned int)INT_MAX - (unsigned int)this->Hit_points)
	{
		this->Hit_points = INT_MAX;
		std::cout << "ClapTrap " << this->Name << " repaired himself for " << amount << " hit points , hit points limit reached , hit points set at "<< this->Hit_points << "." << std::endl;
	}
	else
	{
		this->Hit_points = this->Hit_points + amount;
		std::cout << "ClapTrap " << this->Name << " repaired himself for " << amount << " hit points , his hit points are now at "<< this->Hit_points << "." << std::endl;
		
	}
	this->Energy_points--;
	std::cout << "ClapTrap " << this->Name << " has " << this->Energy_points <<" energy points left." << std::endl;
}