#include <iostream>
#include "Fixed.hpp"

// int main( void ) {
// 	Fixed a;
// 	Fixed const b( Fixed( 5.05f ) * Fixed( 2 ) );
// 	std::cout << a << std::endl;
// 	std::cout << ++a << std::endl;
// 	std::cout << a << std::endl;
// 	std::cout << a++ << std::endl;
// 	std::cout << a << std::endl;
// 	std::cout << b << std::endl;
// 	std::cout << Fixed::max( a, b ) << std::endl;
// 	return 0;
// }
int main( void ) {
	Fixed a;
	Fixed const b( Fixed( 5.05f ) * Fixed( 2 ) );
	std::cout << "a (default): " << a << " (raw: " << a.getRawBits() << ")" << std::endl;
	std::cout << "++a: " << ++a << " (raw: " << a.getRawBits() << ")" << std::endl;
	std::cout << "a: " << a << " (raw: " << a.getRawBits() << ")" << std::endl;
	std::cout << "a++: " << a++ << " (raw: " << a.getRawBits() << ")" << std::endl;
	std::cout << "a: " << a << " (raw: " << a.getRawBits() << ")" << std::endl;
	std::cout << "b (5.05f * 2): " << b << " (raw: " << b.getRawBits() << ")" << std::endl;
	std::cout << "max(a, b): " << Fixed::max( a, b ) << " (raw: " << Fixed::max(a, b).getRawBits() << ")" << std::endl;
	std::cout << "min(a, b): " << Fixed::min( a, b ) << " (raw: " << Fixed::min(a, b).getRawBits() << ")" << std::endl;
	return 0;
}