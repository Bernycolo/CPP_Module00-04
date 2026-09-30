#ifndef FIXED_HPP
# define FIXED_HPP

class	Fixed {

	public:
		Fixed(void);
		Fixed(const Fixed& fix);
		Fixed& operator =(const Fixed& fix);
		Fixed& operator <<(const Fixed& fix);
		Fixed(const int nb);
		Fixed(const float nb);
		~Fixed(void);

		int		getRawBits(void) const;
		void	setRawBits(int const raw);
		float	toFloat(void) const;
		int		toInt(void) const;

	private:
		int					_fixedPoint;
		const static int	_fractionalBits = 8;

};

#endif
