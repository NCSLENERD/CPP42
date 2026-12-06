#include <iostream>
#include "Fixed.hpp"

int main( void ) {
	Fixed a;
	Fixed const b( Fixed( 5.05f ) * Fixed( 2 ) );
	/*Fixed c(10);
	Fixed d(5);
	Fixed e;*/

	std::cout << a << std::endl;
	std::cout << ++a << std::endl;
	std::cout << a << std::endl;
	std::cout << a++ << std::endl;
	std::cout << a << std::endl;

	std::cout << b << std::endl;

	std::cout << Fixed::max( a, b ) << std::endl;
	/*std::cout << Fixed::min( a, b ) << std::endl;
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
	std::cout << Fixed::max( c, d ) << std::endl;*/
	return 0;
}