#ifndef FIXED_HPP
# define FIXED_HPP

#include <iostream>
#include <cmath>

class Fixed {
	private:
		int	FixedValue;
		static  int const FractionalBits = 8;

	public:
		Fixed();
		Fixed(const Fixed &obj);
		~Fixed();
		Fixed &operator=(const Fixed & obj);
		bool operator==(const Fixed & obj) const ;
		bool operator!=(const Fixed & obj) const;
		bool operator>(const Fixed & obj) const ;
		bool operator<(const Fixed & obj) const;
		bool operator<=(const Fixed & obj) const;
		bool operator>=(const Fixed & obj) const;
		Fixed operator*(const Fixed & obj) const;
		Fixed operator+(const Fixed & obj) const;
		Fixed operator-(const Fixed & obj) const;
		Fixed operator/(const Fixed & obj) const;
		Fixed &operator++();
		Fixed &operator--();
		Fixed operator++(int);
		Fixed operator--(int);
		int getRawBits( void ) const;
		void setRawBits( int const raw );
		Fixed(const int integer);
		Fixed(const float floater);
		float toFloat( void ) const;
		int toInt( void ) const;
		static Fixed& min(Fixed& a, Fixed& b);
		static Fixed& max(Fixed& a, Fixed& b);
		static const Fixed& min(const Fixed& a, const Fixed& b);
		static const Fixed& max(const Fixed& a, const Fixed& b);
};
std::ostream &operator<<(std::ostream & output, const Fixed & obj);


#endif
