#include "Fixed.hpp"
#include <iostream>

const int Fixed::bits; 
//Constructor default
Fixed::Fixed()
{
	std::cout << "Default constructor called" << std::endl;
	fixed_number = 0;
}
//Destructor
Fixed::~Fixed()
{
	std::cout <<  "Destructor called" << std::endl;
}
// copy constructor
Fixed::Fixed(const Fixed &other)
{
	std::cout <<  "Copy constructor called" << std::endl;
	*this = other;
}
// affectation
Fixed& Fixed::operator=(const Fixed &other)
{
	std::cout << "Copy assignment operator called" <<  std::endl;
	this->fixed_number = other.getRawBits();
	return *this;
}

//Méthodes
int Fixed::getRawBits( void ) const {
	std::cout << "getRawBits member function called" << std::endl;
	return fixed_number;
}
void Fixed::setRawBits( int const raw )
{
	fixed_number = raw;
	//std::cout << "setRawBits member function called" << std::endl; 
}