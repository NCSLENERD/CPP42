#include <iostream>
#include "Fixed.hpp"

int main( void ) {
	Fixed a;
	Fixed const b( Fixed( 5.05f ) * Fixed( 2 ) );

	std::cout << a << std::endl;
	std::cout << ++a << std::endl;
	std::cout << a << std::endl;
	std::cout << a++ << std::endl;
	std::cout << a << std::endl;

	std::cout << b << std::endl;

	std::cout << Fixed::max( a, b ) << std::endl;
	/*Fixed c(10);
	Fixed d(5);
	Fixed e;
	std::cout << Fixed::min( a, b ) << std::endl;
	c = c + d;
	std::cout << c << std::endl;
	c = c - d;
	std::cout << c << std::endl;
	c = c + c;
	std::cout << c << std::endl;
	c = c / d;
	std::cout << c << std::endl;
	c = c * c;
	std::cout << c << std::endl;

	std::cout << e << std::endl;
	std::cout << --e << std::endl;
	std::cout << e << std::endl;
	std::cout << e-- << std::endl;
	std::cout << e << std::endl;

	std::cout << Fixed::min( c, d ) << std::endl;
	std::cout << Fixed::max( c, d ) << std::endl;
	Fixed x(1); 
	Fixed y(2);
	Fixed::max(x, y) = Fixed(42);
	std::cout << "y : "<< y << ", x : " << x << std::endl;*/

	return 0;
}