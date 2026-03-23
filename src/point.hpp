#pragma once
#include <iosfwd>


class Point {
private:
    double x, y;

public:
    Point(double x = 0.0, double y = 0.0) : x(x), y(y) {};
    double operator-(const Point& other) const;
    bool operator==(const Point& other) const;
    bool operator!=(const Point& other) const;
    Point operator/(const Point& other) const;
    friend std::ostream &operator<<(std::ostream& os, const Point& p);
    double getX() const;
    double getY() const;
};
