#ifndef DOG_HPP
# define DOG_HPP
# include <string>
# include <iostream>
# include "Animal.hpp"
# include "Brain.hpp"


class Dog : public Animal
{
	public:
		Dog();
		~Dog();
		Dog(const Dog &other);
		Dog& operator=(const Dog &other);
		void	makeSound() const;
		//Méthodes pour tester
		Brain& getBrain();
	private:
		Brain* brain;
}; 

#endif