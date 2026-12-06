#ifndef FIXED_HPP
# define FIXED_HPP

class Fixed
{
	public:
		Fixed();//Constructor default
		Fixed(const Fixed &other);// copy constructor
		Fixed& operator=(const Fixed &other);// affectation
		Fixed(const int nb);
		Fixed(const float nb)
		~Fixed();//Destructor
		int getRawBits( void ) const;
		void setRawBits( int const raw );
	private:
		int fixed_number;
		static const int  bits = 8;
};

#endif	