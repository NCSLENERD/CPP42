#ifndef CAT_HPP
# define CAT_HPP
# include <string>
# include <iostream>
# include "Animal.hpp"
# include "Brain.hpp"


class Cat : public Animal
{
	public:
		Cat();
		~Cat();
		Cat(const Cat &other);
		Cat& operator=(const Cat &other);
		void	makeSound() const;
		//Méthodes pour tester
		Brain& getBrain();
	private:
		Brain* brain;
};

#endif