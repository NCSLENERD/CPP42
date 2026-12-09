#include "Animal.hpp"
#include "Brain.hpp"
#include "Dog.hpp"
#include <iostream>
#include <string>

//Default Concstructor
Dog::Dog()
{
	std::cout << "Dog default constructor" << std::endl;
	type = "Dog";
	brain = new Brain();
}
//Assignment
Dog&  Dog::operator=(const Dog &other)
{
	std::cout << "Dog assignment operator" << std::endl;
	Animal::operator=(other);
	this->type = "Dog";
	*this->brain = *other.brain;
	return *this;
}
// Copy constructor
Dog::Dog(const Dog &other) : Animal(other) , brain(new Brain())
{
	std::cout << "Dog copy constructor" << std::endl;
	*this->brain = *other.brain;
	this->type = "Dog";
}
//Destructor
Dog::~Dog()
{
	std::cout << "Dog destructor" << std::endl;
	delete brain;
}
//Méthodes
void Dog::makeSound() const
{
	std::cout << "WOOF!" << std::endl;
}

//Méthodes pour tester 
Brain& Dog::getBrain()
{
	return *this->brain;
}

