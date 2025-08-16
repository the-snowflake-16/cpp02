#include "Fixed.hpp"

Fixed::Fixed(): m_number(0){
    std::cout << "Default constructor called" << std::endl;
};

Fixed::Fixed(const Fixed &other): m_number(other.m_number){
    std::cout << "Copy constructor called" << std::endl;
    // *this = other;
    // getRawBits();
};

Fixed& Fixed::operator = (const Fixed &other){
    if(this != &other) {
        m_number = other.m_number;
    }
    std::cout << "Copy assignment operator called" << std::endl;
    getRawBits();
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
    m_number = raw;
}