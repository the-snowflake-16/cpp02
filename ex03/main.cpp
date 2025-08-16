#include "Point.hpp"
#include "Fixed.hpp"

int main() {
    float ax, ay, bx, by, cx, cy, px, py;

    std::cout << "point A: ";
    std::cin >> ax >> ay;
    std::cout << "point B: ";
    std::cin >> bx >> by;
    std::cout << "point C: ";
    std::cin >> cx >> cy;
    std::cout << "point P: ";
    std::cin >> px >> py;

    Point A(ax, ay);
    Point B(bx, by);
    Point C(cx, cy);
    Point P(px, py);

    if (bsp(A, B, C, P))
        std::cout << "OK" << std::endl;
    else
        std::cout << "Not OK" << std::endl;

    return 0;
}
bool bsp(Point const a, Point const b, Point const c, Point const point);