#ifndef BRAIN_HPP
# define BRAIN_HPP
# include <string>

class Brain 
{
	public:
		Brain();
		~Brain();
		Brain(const Brain &other);
		Brain& operator=(const Brain &other);

		//Méthodes pour tester
		void addIdea(unsigned int i, std::string idea);
		void displayAllIdeas();
		std::string getIdea(unsigned int i);
		
	private:
		std::string ideas[100];
};
#endif