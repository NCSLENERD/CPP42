#ifndef PHONEBOOK_HPP
# define PHONEBOOK_HPP

# include "Contact.hpp"
# include <string>

class PhoneBook
{
public:
    PhoneBook();
    void search() const;
	void add(std::string first_name, std::string last_name, std::string nickname, std::string phone_number, std::string darkest_secret);

private:
    Contact book[8];
	void displayContact(int search_index) const;
	int index;
	int	nb_contacts;
};

#endif