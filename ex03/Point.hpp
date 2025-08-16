#ifndef POINT_HPP
#define POINT_HPP

#include "Fixed.hpp"

class Point
{
private:
    Fixed const m_x;
    Fixed const m_y;
public:
    Point();
    Point(Fixed m_x, Fixed m_y);
    Point(const Point &other);
    Point &operator = (const Point &other);
    ~Point();

    Fixed getX() const;
    Fixed getY() const;
};


bool bsp(Point const a, Point const b, Point const c, Point const point);
#endif