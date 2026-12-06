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

//Operator 
std::ostream&	operator<<(std::ostream &flux, const Fixed &val)
{
	flux << val.toFloat();
	return flux;
}

bool	Fixed::operator<(const Fixed &other) const
{
	if (this->fixed_number < other.fixed_number)
		return true;
	return false;
}

bool	Fixed::operator>(const Fixed &other) const
{
	if (this->fixed_number > other.fixed_number)
		return true;
	return false;
}

bool	Fixed::operator>=(const Fixed &other) const
{
	if (this->fixed_number >= other.fixed_number)
		return true;
	return false;
}

bool	Fixed::operator<=(const Fixed &other) const
{
	if (this->fixed_number <= other.fixed_number)
		return true;
	return false;
}

bool	Fixed::operator==(const Fixed &other) const
{
	if (this->fixed_number == other.fixed_number)
		return true;
	return false;
}

bool	Fixed::operator!=(const Fixed &other) const
{
	if (this->fixed_number != other.fixed_number)
		return true;
	return false;
}

Fixed	Fixed::operator+(const Fixed &other) const
{
	Fixed res(this->toFloat() + other.toFloat());
	return res;
}

Fixed	Fixed::operator-(const Fixed &other) const
{
	Fixed res(this->toFloat() - other.toFloat());
	return res;
}

Fixed	Fixed::operator/(const Fixed &other) const 
{
	Fixed res(this->toFloat() / other.toFloat());
	return res;
}

Fixed	Fixed::operator*(const Fixed &other) const 
{
	Fixed res(this->toFloat() * other.toFloat());
	return res;
}

//post increment
Fixed	Fixed::operator++(int)
{
	Fixed res(*this);

	this->setRawBits(this->fixed_number + 1);
	return res;
}

Fixed	Fixed::operator--(int)
{
	Fixed res(*this);

	this->setRawBits(this->fixed_number - 1);
	return res;
}

//pre increment
Fixed&	Fixed::operator++()
{
	this->setRawBits(this->fixed_number + 1);
	return *this;
}

Fixed&	Fixed::operator--()
{
	this->setRawBits(this->fixed_number - 1);
	return *this;
}

const Fixed&	Fixed::max(const Fixed &a, const Fixed &b)
{
	if (a < b)
		return b;
	else
		return a;
}
Fixed&	Fixed::max(Fixed &a, Fixed &b)
{
	if (a < b)
		return b;
	else
		return a;
}	
const Fixed&	Fixed::min(const Fixed &a, const Fixed &b)
{
	if (a > b)
		return b;
	else
		return a;
}
Fixed&	Fixed::min(Fixed &a, Fixed &b)
{
	if (a > b)
		return b;
	else
		return a;
}



