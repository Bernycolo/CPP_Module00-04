#ifndef FIXED_HPP
# define FIXED_HPP

# include <ostream>

class	Fixed {

	public:
		Fixed( void );
		Fixed( const Fixed& fixed );
		Fixed& operator =( const Fixed& fixed );
		Fixed( const int nb );
		Fixed( const float nb );
		~Fixed( void );

		int		getRawBits( void ) const;
		void	setRawBits( int const raw );
		float	toFloat( void ) const;
		int		toInt( void ) const;

		private:
		int					_fixedPoint;
		const static int	_fractionalBits = 8;
};

std::ostream&	operator <<( std::ostream& os, const Fixed& fixed );

#endif
