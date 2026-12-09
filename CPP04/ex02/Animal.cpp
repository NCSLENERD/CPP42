#include "Animal.hpp"
#include <iostream>
#include <string>

//Default Concstructor
Animal::Animal()
{ 
	std::cout << "Animal default constructor" << std::endl;
	type = "Animal";
}
//Assignment
Animal&  Animal::operator=(const Animal &other)
{
	std::cout << "Animal assignment operator" << std::endl;
	this->type = other.type;
	return *this;
}
// Copy constructor
Animal::Animal(const Animal &other)
{
	std::cout << "Animal copy constructor" << std::endl;
	*this = other;
}
//Destructor
Animal::~Animal()
{
	std::cout << "Animal Destructor" << std::endl;
}
//Méthodes
/*void  Animal::makeSound() const
{ 
	std::cout << "universal sound for animals : Grr!" << std::endl;
}*/

std::string	Animal::getType() const
{
	return type;
}