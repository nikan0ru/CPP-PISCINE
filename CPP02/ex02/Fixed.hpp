#ifndef FIXED_HPP
# define FIXED_HPP

#include <iostream>
#include <cmath>

class Fixed {
	private:
		int	FixedValue;
		static const int FractionalBits = 8;

	public:
		Fixed();
		Fixed(const Fixed &obj);
		~Fixed();
		Fixed & operator=(const Fixed & obj);
		// return to this later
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
		int getRawBits( void ) const;
		void setRawBits( int const raw );
		Fixed(const int integer);
		Fixed(const float floater);
		float toFloat( void ) const;
		int toInt( void ) const;

};
std::ostream &operator<<(std::ostream & output, const Fixed & obj);


#endif
