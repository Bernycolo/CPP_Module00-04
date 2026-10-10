#ifndef FIXED_HPP
# define FIXED_HPP

class	Fixed {

	public:
		Fixed( void );
		Fixed( const Fixed& fixed );
		Fixed& operator =( const Fixed& fixed );
		~Fixed( void );

		int		getRawBits( void ) const;
		void	setRawBits( int const raw );

	private:
		int					_fixedPoint;
		const static int	_fractionalBits = 8;
};

#endif
