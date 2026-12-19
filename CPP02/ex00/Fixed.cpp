#include "Fixed.hpp"
#include <iostream>


Fixed::Fixed():FixedValue(0)
{
	std::cout << "Default constructor called" << std::endl;
}

Fixed::Fixed(const Fixed &obj)
{
	std::cout << "Copy constructor called" << std::endl;
	this->FixedValue =  obj.getRawBits();
}

Fixed &Fixed::operator=(Fixed const & obj)
{
	std::cout << "Copy assignment operator called" << std::endl;
	this->FixedValue = obj.getRawBits();
	return *this;
}

Fixed::~Fixed()
{
	std::cout << "Destructor called" << std::endl;
}
int Fixed::getRawBits( void ) const
{
	std::cout << "getRawBits member function called" << std::endl;
	return this->FixedValue;
}

void Fixed::setRawBits( int const raw )
{
	this->FixedValue = raw;
}
