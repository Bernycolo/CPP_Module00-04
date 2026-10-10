#ifndef FIXED_HPP
# define FIXED_HPP

# include <iostream>

class	Fixed {

	public:
		Fixed( void );
		Fixed( const Fixed& fixed );
		Fixed& operator = ( const Fixed& fixed );
		Fixed( const int nb );
		Fixed( const float nb );
		~Fixed( void );

		int					getRawBits( void ) const;
		void				setRawBits( int const raw );
		float				toFloat( void ) const;
		int					toInt( void ) const;

		bool				operator >( const Fixed& fixed ) const;
		bool				operator <( const Fixed& fixed ) const;
		bool				operator >=( const Fixed& fixed ) const;
		bool				operator <=( const Fixed& fixed ) const;
		bool				operator ==( const Fixed& fixed ) const;
		bool				operator !=( const Fixed& fixed ) const;

		Fixed				operator +( const Fixed& fixed ) const;
		Fixed				operator -( const Fixed& fixed ) const;
		Fixed				operator *( const Fixed& fixed ) const;
		Fixed				operator /( const Fixed& fixed ) const;

		Fixed&				operator ++( void );
		Fixed				operator ++( int );
		Fixed&				operator --( void );
		Fixed				operator --( int );

		static Fixed&		min( Fixed& fixA, Fixed& fixB );
		static const Fixed&	min( const Fixed& fixA, const Fixed& fixB );
		static Fixed&		max( Fixed& fixA, Fixed& fixB );
		static const Fixed&	max( const Fixed& fixA, const Fixed& fixB );

	private:
		int					_fixedPoint;
		const static int	_fractionalBits = 8;
};

std::ostream&	operator << ( std::ostream& os, const Fixed& fix );

#endif
