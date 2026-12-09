#include "Animal.hpp"
#include "Dog.hpp"
#include <iostream>
#include <string>

//Default Concstructor
Dog::Dog()
{
	std::cout << "Dog default constructor" << std::endl;
	type = "Dog";
}
//Assignment
Dog&  Dog::operator=(const Dog &other)
{
	std::cout << "Dog assignment operator" << std::endl;
	Animal::operator=(other);
	this->type = "Dog";
	return *this;
}
// Copy constructor
Dog::Dog(const Dog &other) : Animal(other)
{
	std::cout << "Dog copy constructor" << std::endl;
	this->type = "Dog";
}
//Destructor
Dog::~Dog()
{
	std::cout << "Dog destructor" << std::endl;
}
//Méthodes
void Dog::makeSound() const
{
	std::cout << "WOOF!" << std::endl;
}

