#include "Fixed.hpp"

Fixed::Fixed(): m_number(0){
    // std::cout << "Default constructor called" << std::endl;
};

Fixed::Fixed(const int number) {
    // std::cout << "Int constructor called" << std::endl;
    m_number = number << m_fractionalBits;
};

Fixed::Fixed(const float number) {
    // std::cout << "Float constructor called" << std::endl;
    // float res = number * (1 << m_fractionalBits);
    // std::cout << "Res (before storing) = " << res << std::endl;
    m_number = roundf(number * (1 << m_fractionalBits));

}

Fixed::Fixed(const Fixed &other){
    // std::cout << "Copy constructor called" << std::endl;
    *this = other;
    // getRawBits();
};

Fixed& Fixed::operator = (const Fixed &other){
    // std::cout << "Copy assignment operator called" << std::endl;
    if(this != &other) {
        m_number = other.m_number;
    }

    // getRawBits();
    return (*this);
}

Fixed::~Fixed(){
    // std::cout << "Default constructor called" << std::endl;
};

int Fixed::getRawBits() const {
    // std::cout << "getRawBits member function called" << std::endl;
    return m_number;
}

void Fixed::setRawBits(int const raw) {
    // std::cout << "setRawBits member function called" <<std::endl;
    m_number = raw;
}

float Fixed::toFloat( void ) const{
    return (static_cast<float>(m_number)) / (1 << m_fractionalBits);
};

int Fixed::toInt(void)const {
    return(m_number / (1 << m_fractionalBits));
}

bool Fixed::operator>(const Fixed &other) const {
    return this->m_number > other.m_number;
}

bool Fixed::operator<(const Fixed &other) const {
    return this->m_number < other.m_number;
}

bool Fixed::operator>=(const Fixed &other) const {
    return this->m_number >= other.m_number;
}

bool Fixed::operator<=(const Fixed &other) const {
    return this->m_number <= other.m_number;
}

bool Fixed::operator==(const Fixed &other) const {
    return this->m_number == other.m_number;
}

bool Fixed::operator!=(const Fixed &other) const {
    return this->m_number != other.m_number;
}

Fixed Fixed::operator+(const Fixed &other) const {
    return (Fixed(this->toFloat() + other.toFloat()));
}

Fixed Fixed::operator-(const Fixed &other) const {
    return(Fixed(this->toFloat() - other.toFloat()));
}

Fixed Fixed::operator*(const Fixed& other) const {
    return Fixed(this->toFloat() * other.toFloat());
}

Fixed Fixed::operator/(const Fixed& other) const {
    if (other.m_number == 0) {
        throw std::runtime_error("\033[31mDivision by zero\033[0m");
    }
    return Fixed(this->toFloat() / other.toFloat());
}

Fixed Fixed::operator++(int) {
    Fixed tmp = *this;
    m_number += +1;
    return tmp;
}

Fixed& Fixed::operator++() {
    m_number +=1;
    return *this;
}

Fixed Fixed::operator--(int) {
    Fixed tmp = *this;
    m_number -= -1;
    return tmp;
}

Fixed& Fixed::operator--() {
    m_number -=1;
    return *this;
}

Fixed& Fixed::min(Fixed& a, Fixed& b) {
    return (a < b) ? a : b;
}

const Fixed& Fixed::min(const Fixed& a, const Fixed& b) {
    return (a < b) ? a : b;
}

Fixed& Fixed::max(Fixed& a, Fixed& b) {
    return (a > b) ? a : b;
}

const Fixed& Fixed::max(const Fixed& a, const Fixed& b) {
    return (a > b) ? a : b;
}

std::ostream& operator<<(std::ostream& os, const Fixed& obj) {

    os << obj.toFloat();
    return os; 
}
