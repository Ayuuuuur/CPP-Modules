#ifndef FIXED_HPP
#define FIXED_HPP

#include <iostream>
#include <math.h>

class Fixed 
{
	private :
		int fixedPoint;
		static const int nBits = 8;
	public :
		Fixed();
		Fixed(const int nb);
		Fixed(const float fl);
		Fixed(const Fixed &obj);
		Fixed &operator=(const Fixed &obj);
		~Fixed();
		


		Fixed &operator++();
		Fixed &operator--();

		Fixed operator++(int);
		Fixed operator--(int);

		Fixed operator+(const Fixed &obj);
		Fixed operator-(const Fixed &obj);
		Fixed operator/(const Fixed &obj);
		Fixed operator*(const Fixed &obj);
		
		bool operator>(const Fixed &obj) const;
		bool operator<(const Fixed &obj) const;
		bool operator>=(const Fixed &obj) const;
		bool operator<=(const Fixed &obj) const;
		bool operator==(const Fixed &obj) const;
		bool operator!=(const Fixed &obj) const;
		
		float toFloat( void ) const;
		int toInt( void ) const;
		
		static Fixed &min(Fixed &o1, Fixed &o2);
		static Fixed &max(Fixed &o1, Fixed &o2);
		static const Fixed &min(const Fixed &o1, const Fixed &o2);
		static const Fixed &max(const Fixed &o1, const Fixed &o2);
		
		int getRawBits( void ) const;
		void setRawBits( int const raw );
};

std::ostream& operator<<(std::ostream& os, const Fixed& obj);

# endif