#include "Animal.hpp"
#include "Cat.hpp"
#include <iostream>
#include <string>

//Default Concstructor
Cat::Cat()
{
	std::cout << "Cat default constructor" << std::endl;
	type = "Cat";
}
//Assignment
Cat&  Cat::operator=(const Cat &other)
{
	std::cout << "Cat assignment operator" << std::endl;
	Animal::operator=(other);
	this->type = "Cat";
	return *this;
}
// Copy constructor
Cat::Cat(const Cat &other) : Animal(other)
{
	std::cout << "Cat copy constructor" << std::endl;
	this->type = "Cat";
}
//Destructor
Cat::~Cat()
{
	std::cout << "Cat Destructor" << std::endl;
}
//Méthodes
void  Cat::makeSound() const
{
	std::cout << "Meow." << std::endl;
}
