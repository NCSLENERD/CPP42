#include "Fixed.hpp"
#include <iostream>
#include <cmath>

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
	this->fixed_number = other.fixed_number;
	return *this;
}

//Constructor with params
Fixed::Fixed(const int nb)
{
	fixed_number = nb * (1 << bits);
	std::cout << "Int constructor called" <<  std::endl;
}

Fixed::Fixed(const float nb)
{
	fixed_number = roundf(nb * (1 << bits));
	std::cout << "Float constructor called" <<  std::endl;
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

int Fixed::toInt() const
{
	int result = fixed_number / ( 1 << bits);
	return result;
}

float Fixed::toFloat() const
{
	float result = (float)fixed_number / ( 1 << bits);
	return result;
}

//Operator <<
std::ostream&	operator<<(std::ostream &flux, const Fixed &val)
{
	flux << val.toFloat();
	return flux;
}
