#include <iostream>

#include "src/point.hpp"

using std::cout;
using std::endl;

int main() {
  Point p1(2, 3);
  Point p2(6, 9);
  cout << "p1 = " << p1 << endl;
  cout << "p2 = " << p2 << endl;
  cout << "Distance: " << (p1 - p2) << endl;
  cout << "Equal? " << (p1 == p2) << endl;
  cout << "Not equal? " << (p1 != p2) << endl;
  cout << "Midpoint: " << p1 / p2 << endl;
}
