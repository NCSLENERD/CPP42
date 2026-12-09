#include <string>
#include <iostream>
#include "Brain.hpp"

//Default constructor
Brain::Brain()
{
	std::cout << "Brain default constructor" << std::endl;
}
//Assignment constructor
Brain& Brain::operator=(const Brain &other)
{
	std::cout << "Brain assignment operator" << std::endl;
	for(int i = 0; i < 100; i++)
	{
		this->ideas[i] = other.ideas[i];
	}
	return *this;
}
//Copy constructor
Brain::Brain(const Brain &other)
{
	std::cout << "Brain copy constructor" << std::endl;
	*this= other;
}
//Destructor
Brain::~Brain()
{
	std::cout << "Brain destructor" << std::endl;
}

//Méthodes pour tester
void	Brain::addIdea(unsigned int i, std::string idea)
{
	if(i >= 100)
	{
		std::cout << "Index out of range for addIdeas." << std::endl;
		return;
	}
	this->ideas[i] = idea;
	std::cout << "Idea added." << std::endl;
}

void	Brain::displayAllIdeas()
{
	 for(int i = 0; i < 100; i++)
	 {
		std::cout << i << " :" <<this->ideas[i] << std::endl;
	 }
}

std::string Brain::getIdea(unsigned int i)
{
	if(i >= 100)
	{
		std::cout << "Index out of range for getIdeas." << std::endl;
		return "";
	}
	return this->ideas[i];
}