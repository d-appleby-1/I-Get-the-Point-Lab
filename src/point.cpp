#include "point.hpp"
#include <iostream>
#include <cmath>

double Point::operator-(const Point &other) const {
   double dx = x - other.x;
   double dy = y - other.y;
   return std::sqrt(dx * dx + dy * dy);
}

bool Point::operator==(const Point &other) const {
   return (x == other.x && y == other.y);
}

bool Point::operator!=(const Point &other) const {
   return !(*this == other);
}

Point Point::operator/(const Point &other) const {
   return Point((x + other.x) / 2.0, (y + other.y) / 2.0);
}

std::ostream &operator<<(std::ostream &os, const Point &p) {
   os << "(" << p.x << ", " << p.y << ")";
   return os;
}
double Point::getX() const { return x; }
double Point::getY() const { return y; }
