#include "WrongAnimal.hpp"
#include <iostream>
#include <string>

//Default Concstructor
WrongAnimal::WrongAnimal()
{ 
	std::cout << "WrongAnimal Default constructor" << std::endl;
	type = "WrongAnimal";
}
//Assignment
WrongAnimal&  WrongAnimal::operator=(const WrongAnimal &other)
{
	std::cout << "WrongAnimal assignment operator" << std::endl;
	this->type = other.type;
	return *this;
}
// Copy constructor
WrongAnimal::WrongAnimal(const WrongAnimal &other)
{
	std::cout << "WrongAnimal copy constructor" << std::endl;
	*this = other;
}
//Destructor
WrongAnimal::~WrongAnimal()
{
	std::cout << "WrongAnimal destructor" << std::endl;
}
//Méthodes
void  WrongAnimal::makeSound() const
{
	std::cout << "universal sound for Wronganimals : ayoo! " << std::endl;
}

std::string	WrongAnimal::getType() const
{
	return type;
}