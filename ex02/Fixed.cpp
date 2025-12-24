#include "Fixed.hpp"

Fixed::Fixed() : fixedPoint(0) {}

Fixed::Fixed(const Fixed &obj)
{
	*this = obj;
}

Fixed::Fixed(const int nb)
{
	fixedPoint = nb * (1 << nBits);
}

Fixed::Fixed(const float fl)
{
	fixedPoint = roundf(fl * (1 << nBits));
}

Fixed &Fixed::operator=(const Fixed &obj)
{
	this->fixedPoint = obj.getRawBits();
	return *this;
}

Fixed::~Fixed() {}




// Member functions

float Fixed::toFloat() const
{
	return ((float)fixedPoint / (1 << nBits));
}

int Fixed::toInt() const
{
	return (fixedPoint >> nBits);
}

int Fixed::getRawBits() const
{
	return this->fixedPoint;
}

void Fixed::setRawBits(int const raw)
{
	this->fixedPoint = raw;
}



// operators

bool Fixed::operator>(const Fixed &obj) const
{
	return (this->toFloat() > obj.toFloat());
}

bool Fixed::operator<(const Fixed &obj) const
{
	return (this->toFloat() < obj.toFloat());
}

bool Fixed::operator>=(const Fixed &obj) const
{
	return (this->toFloat() >= obj.toFloat());
}

bool Fixed::operator<=(const Fixed &obj) const
{
	return (this->toFloat() <= obj.toFloat());
}

bool Fixed::operator==(const Fixed &obj) const
{
	return (this->toFloat() == obj.toFloat());
}

bool Fixed::operator!=(const Fixed &obj) const
{
	return (this->toFloat() != obj.toFloat());
}

Fixed &Fixed::operator++()
{
	fixedPoint++;
	return (*this);
}

Fixed &Fixed::operator--()
{
	fixedPoint--;
	return (*this);
}

Fixed Fixed::operator++(int)
{
	Fixed tmp(*this); //coppy construc
	fixedPoint++;
	return (tmp);
}

Fixed Fixed::operator--(int)
{
	Fixed tmp(*this); //coppy construc
	fixedPoint--;
	return (tmp);
}

// math operators 
	
Fixed Fixed::operator+(const Fixed &obj)
{
	return (toFloat() + obj.toFloat());
}
Fixed Fixed::operator-(const Fixed &obj)
{
	return (toFloat() - obj.toFloat());
}
Fixed Fixed::operator/(const Fixed &obj)
{
	return (toFloat() / obj.toFloat());
}
Fixed Fixed::operator*(const Fixed &obj)
{
	return (toFloat() * obj.toFloat());
}

Fixed &Fixed::min(Fixed &o1, Fixed &o2)
{
	if (o1 < o2)
		return (o1);
	return (o2);
}

Fixed &Fixed::max(Fixed &o1, Fixed &o2)
{
	if (o1 > o2)
		return (o1);
	return (o2);
}

const Fixed &Fixed::min(const Fixed &o1, const Fixed &o2)
{
	if (o1 < o2)
		return (o1);
	return (o2);
}

const Fixed &Fixed::max(const Fixed &o1, const Fixed &o2)
{
	if (o1 > o2)
		return (o1);
	return (o2);
}

// print operator 
std::ostream& operator<<(std::ostream& os, const Fixed& rhs)
{
	os << rhs.toFloat();
	return (os);
}
