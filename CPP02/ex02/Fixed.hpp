#ifndef FIXED_HPP
# define FIXED_HPP
#include <iostream>

class Fixed
{
	public:
		Fixed();//Constructor default
		Fixed(const Fixed &other);// copy constructor
		Fixed& operator=(const Fixed &other);// affectation
		Fixed(const int nb);
		Fixed(const float nb);
		~Fixed();//Destructor
		int toInt( void ) const;
		float toFloat( void ) const;
		int getRawBits( void ) const;
		void setRawBits( int const raw );

		bool	operator<(const Fixed &other) const;
		bool	operator>(const Fixed &other) const;
		bool	operator<=(const Fixed &other) const;
		bool	operator>=(const Fixed &other) const;
		bool	operator!=(const Fixed &other) const;
		bool	operator==(const Fixed &other) const;

		Fixed	operator+(const Fixed &other) const;
		Fixed	operator-(const Fixed &other) const;
		Fixed	operator/(const Fixed &other) const;
		Fixed	operator*(const Fixed &other) const;

		Fixed	operator++(int);
		Fixed	operator--(int);
		Fixed&	operator++();
		Fixed&	operator--();

		static	const Fixed&	max(const Fixed &a, const Fixed &b);
		static 	Fixed&	max(Fixed &a, Fixed &b);
		static	const Fixed&	min(const Fixed &a, const Fixed &b);
		static	Fixed&	min(Fixed &a, Fixed &b);

	private:
		int fixed_number;
		static const int  bits = 8;
};
std::ostream&	operator<<(std::ostream &flux, const Fixed &val);

#endif	