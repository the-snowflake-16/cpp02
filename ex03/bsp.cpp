#include "Point.hpp"

static Fixed absFixed(Fixed v) {
    return (v < Fixed(0)) ? (v * Fixed(-1)) : v;
}

static Fixed area2(Point const& a, Point const& b, Point const& c) {
    Fixed abx = b.getX() - a.getX();
    // std::cout << abx << std::endl;
    Fixed aby = b.getY() - a.getY();
    Fixed acx = c.getX() - a.getX();
    Fixed acy = c.getY() - a.getY();

    Fixed cross = abx * acy - acx * aby;

    return absFixed(cross); 
}

bool bsp(Point const a, Point const b, Point const c, Point const point) {
    Fixed A = area2(a, b, c);
    Fixed A1 = area2(point, b, c);
    Fixed A2 = area2(a, point, c);
    Fixed A3 = area2(a, b, point);


    if (A1 == 0 || A2 == 0 || A3 == 0)
        return false;

    return (A == A1 + A2 + A3);
}
