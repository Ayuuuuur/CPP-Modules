#include "Fixed.hpp"

Fixed::Fixed() : fixedPoint(0)
{
	std::cout << "Default constructor called" << std::endl;
}

Fixed::Fixed(const Fixed &obj)
{
	std::cout << "Copy constructor called" << std::endl;
	*this = obj;
}

Fixed &Fixed::operator=(const Fixed &obj)
{
	std::cout << "Copy assignment operator called" << std::endl;
	this->fixedPoint = obj.fixedPoint;
	return *this;
}

Fixed::Fixed(const int nb)
{
	std::cout << "Int constructor called" << std::endl;
	fixedPoint = nb * (1 << nBits);
}

Fixed::Fixed(const float fl)
{
	std::cout << "Float constructor called" << std::endl;
	fixedPoint = roundf(fl * (1 << nBits));
}

Fixed::~Fixed()
{
	std::cout << "Destructor called" << std::endl;
}

// Member functions

float Fixed::toFloat( void ) const
{
	return ((float)fixedPoint / (1 << nBits));
}

int Fixed::toInt( void ) const
{
	return (fixedPoint / (1 << nBits));
}

int Fixed::getRawBits( void ) const
{
	std::cout << "getRawBits member function called" << std::endl;
	return (this->fixedPoint);
}

// getter and setter
void Fixed::setRawBits( int const raw )
{
	std::cout << "setRawBits member function called" << std::endl;
	this->fixedPoint = raw;
}

std::ostream& operator<<(std::ostream& os, const Fixed& rhs)
{
	os << rhs.toFloat();
	return (os);
}
