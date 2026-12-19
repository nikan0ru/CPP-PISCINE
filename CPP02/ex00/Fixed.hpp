#ifndef FIXED_HPP
# define FIXED_HPP


class Fixed {
	private:
		int	FixedValue;
		static const int FractionalBits = 8;

	public:
		Fixed();
		Fixed(const Fixed &obj);
		~Fixed();
		Fixed & operator=(Fixed const & obj);
		// return to this later
		int getRawBits( void ) const;
		void setRawBits( int const raw );
};


#endif
