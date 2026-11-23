#ifndef FIXED_HPP
#define FIXED_HPP

#include <iostream>

class Fixed
{
	private:
		int					_rawBits;
		static const int	_fractionalBits = 8;
	public:
		// Orthodox Canonical Form
		Fixed();
		Fixed(const Fixed& other);
		Fixed& operator=(const Fixed& other);
		~Fixed();

		// Additional Constructors
		Fixed(const int value);
		Fixed(const float value);

		// Public member functions
		int getRawBits( void ) const;
		void setRawBits( int const raw );
		float	toFloat( void ) const;
		int		toInt( void ) const;

		bool	operator<(const Fixed& other) const;
		bool	operator>(const Fixed& other) const;
		bool	operator<=(const Fixed& other) const;
		bool	operator>=(const Fixed& other) const;
		bool	operator==(const Fixed& other) const;
		bool	operator!=(const Fixed& other) const;

		Fixed	operator+(const Fixed& other) const;	
		Fixed	operator*(const Fixed& other) const;
		Fixed	operator-(const Fixed& other) const;
		Fixed	operator/(const Fixed& other) const;

		// prefix
		Fixed&	operator++();
		Fixed&	operator--();
		
		// postfix
		Fixed	operator++(int);
		Fixed	operator--(int);

		static Fixed& min(Fixed& f1, Fixed& f2);
		static const Fixed& min(const Fixed& f1, const Fixed& f2);
		static Fixed& max(Fixed& f1, Fixed& f2);
		static const Fixed& max(const Fixed& f1, const Fixed& f2);

};

// Operator Overloading
std::ostream& operator<<(std::ostream& out, const Fixed& fixed);


#endif