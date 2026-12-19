#include "Fixed.hpp"
#include <iostream>


Fixed::Fixed():FixedValue(0)
{
	std::cout << "Default constructor called" << std::endl;
}
Fixed &Fixed::operator=(const Fixed & obj)
{
	std::cout << "Copy assignment operator called" << std::endl;
	this->FixedValue = obj.getRawBits();
	return *this;
}

Fixed::Fixed(const Fixed &obj)
{
	std::cout << "Copy constructor called" << std::endl;
	*this = obj;
}

Fixed::Fixed(const int integer)
{
	std::cout << "Int constructor called" << std::endl;
	this->FixedValue = integer  << FractionalBits;
}
Fixed::Fixed(const float floater)
{
	std::cout << "Float constructor called" << std::endl;
	this->FixedValue = roundf(floater * (1 << FractionalBits) );
}


Fixed::~Fixed()
{
	std::cout << "Destructor called" << std::endl;
}
int Fixed::getRawBits( void ) const
{
	return this->FixedValue;
}

void Fixed::setRawBits( int const raw )
{
	this->FixedValue = raw;
}

float Fixed::toFloat( void ) const{
	float f;

	f = float(this->FixedValue) / (1 << FractionalBits);
	return (f);
}
int Fixed::toInt( void ) const{
	int i;

	i = this->FixedValue >> FractionalBits;
	return i;
}
std::ostream &operator<<(std::ostream & output, Fixed const & obj)
{
	output << obj.toFloat();
	return output;
}
bool Fixed::operator==(Fixed const & obj) const
{
	return this->FixedValue == obj.FixedValue;
}

bool Fixed::operator!=(Fixed const & obj) const
{
	return this->FixedValue != obj.FixedValue;
}

bool Fixed::operator>(const Fixed & obj) const
{
	return this->FixedValue > obj.FixedValue;
}
bool Fixed::operator<(const Fixed & obj) const
{
	return this->FixedValue < obj.FixedValue;
}
bool Fixed::operator<=(const Fixed & obj) const
{
	return this->FixedValue <= obj.FixedValue;
}
bool Fixed::operator>=(const Fixed & obj) const
{
	return this->FixedValue >= obj.FixedValue;
}
Fixed Fixed::operator+(const Fixed & obj) const
{
	Fixed val;
	val.setRawBits(this->FixedValue + obj.FixedValue);
	return val;
}
Fixed Fixed::operator-(const Fixed & obj) const
{
	Fixed newVal;
	newVal.setRawBits(this->FixedValue - obj.FixedValue);
	return newVal;
}
Fixed Fixed::operator*(const Fixed & obj) const
{
	Fixed newVal;
	newVal.setRawBits((this->FixedValue * obj.FixedValue) >> FractionalBits);
	return newVal;
}
Fixed Fixed::operator/(const Fixed & obj) const
{
	Fixed newVal;
	newVal.setRawBits((this->FixedValue << FractionalBits )/ obj.FixedValue);
	return newVal;
}

Fixed &Fixed::operator++()
{
	++this->FixedValue;
	return *this;
}
Fixed &Fixed::operator--()
{
	--this->FixedValue;
	return *this;
}
Fixed Fixed::operator++(int)
{
	Fixed oldValue = *this;
	this->FixedValue++;
	return oldValue;
}
Fixed Fixed::operator--(int)
{
	Fixed oldValue = *this;
	this->FixedValue--;
	return oldValue;
}

Fixed &Fixed::min(Fixed &a, Fixed &b)
{
	if(a < b)
		return a;
	return b;
}
Fixed &Fixed::max(Fixed &a, Fixed &b)
{
	if(a > b)
		return a;
	return b;
}

const Fixed &Fixed::min(const Fixed &a,const Fixed &b)
{
	if(a < b)
		return a;
	return b;
}
const Fixed &Fixed::max(const Fixed &a,const Fixed &b)
{
	if(a > b)
		return a;
	return b;
}
