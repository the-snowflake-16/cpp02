#include "Fixed.hpp"

Fixed::Fixed(): m_number(0){
    std::cout << "Default constructor called" << std::endl;
};

Fixed::Fixed(const int number) {
    std::cout << "Int constructor called" << std::endl;
    m_number = number << m_fractionalBits;
};

Fixed::Fixed(const float number) {
    std::cout << "Float constructor called" << std::endl;
    // float res = number * (1 << m_fractionalBits);
    // std::cout << "Res (before storing) = " << res << std::endl;
    m_number = roundf(number * (1 << m_fractionalBits));

}

Fixed::Fixed(const Fixed &other){
    std::cout << "Copy constructor called" << std::endl;
    *this = other;
    // getRawBits();
};

Fixed& Fixed::operator = (const Fixed &other){
    std::cout << "Copy assignment operator called" << std::endl;
    if(this != &other) {
        m_number = other.m_number;
    }

    // getRawBits();
    return (*this);
}

Fixed::~Fixed(){
    std::cout << "Default constructor called" << std::endl;
};

int Fixed::getRawBits() const {
    std::cout << "getRawBits member function called" << std::endl;
    return m_number;
}

void Fixed::setRawBits(int const raw) {
    std::cout << "setRawBits member function called" <<std::endl;
    m_number = raw;
}

float Fixed::toFloat( void ) const{
    return (static_cast<float>(m_number)) / (1 << m_fractionalBits);
};

int Fixed::toInt(void)const {
    return(m_number / (1 << m_fractionalBits));
}

std::ostream& operator<<(std::ostream& os, const Fixed& obj) {

    os << obj.toFloat();
    return os; 
}
