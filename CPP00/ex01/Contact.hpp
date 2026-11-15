#ifndef CONTACT_HPP
# define CONTACT_HPP

# include <string>

class Contact
{
public:
    Contact();

	void	setFirstName(std::string new_first_name);
	void	setLastName(std::string new_last_name);
	void	setNickname(std::string new_nickname);
	void	setPhoneNumber(std::string new_phone_number);
	void	setSecret(std::string new_darkest_secret);

	std::string		getFirstName() const;
	std::string		getLastName() const;
	std::string		getNickname() const;
	std::string		getPhoneNumber() const;
	std::string		getSecret() const;

private:
    std::string first_name;
    std::string last_name;
	std::string nickname;
	std::string phone_number;
	std::string darkest_secret;
};

#endif