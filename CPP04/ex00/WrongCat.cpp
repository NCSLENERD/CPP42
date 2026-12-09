#include "WrongAnimal.hpp"
#include "WrongCat.hpp"
#include <iostream>
#include <string>

//Default Concstructor
WrongCat::WrongCat()
{
	std::cout << "WrongCat default constructor" << std::endl;
	type = "WrongCat";
}
//Assignment
WrongCat&  WrongCat::operator=(const WrongCat &other)
{
	std::cout << "WrongCat assignment operator" << std::endl;
	WrongAnimal::operator=(other);
	this->type = "WrongCat";
	return *this;
}
// Copy constructor
WrongCat::WrongCat(const WrongCat &other) : WrongAnimal(other)
{
	std::cout << "WrongCat copy constructor" << std::endl;
	this->type = "WrongCat";
}
//Destructor
WrongCat::~WrongCat()
{
	std::cout << "WrongCat destructor" << std::endl;
}
//Méthodes
void  WrongCat::makeSound() const
{
	std::cout << "Meow. OF WRONGCAT" << std::endl;
}
