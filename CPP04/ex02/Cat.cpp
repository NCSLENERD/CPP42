#include "Animal.hpp"
#include "Brain.hpp"
#include "Cat.hpp"
#include <iostream>
#include <string>

//Default Concstructor
Cat::Cat()
{
	std::cout << "Cat default constructor" << std::endl;
	type = "Cat";
	brain = new Brain();
}
//Assignment
Cat&  Cat::operator=(const Cat &other)
{
	std::cout << "Cat assignment operator" << std::endl;
	Animal::operator=(other);
	*this->brain = *other.brain;
	this->type = "Cat";
	return *this;
}
// Copy constructor
Cat::Cat(const Cat &other) : Animal(other) , brain(new Brain())
{
	std::cout << "Cat copy constructor" << std::endl;
	*this->brain = *other.brain;
	this->type = "Cat";
}
//Destructor
Cat::~Cat()
{
	std::cout << "Cat Destructor" << std::endl;
	delete brain;
}
//Méthodes
void  Cat::makeSound() const
{
	std::cout << "Meow." << std::endl;
}

//Méthodes pour tester
Brain& Cat::getBrain()
{
	return *this->brain;
}
