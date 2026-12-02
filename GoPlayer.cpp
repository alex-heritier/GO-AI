#include <iostream>

#include "GoPlayer.h"

Coordinate NextAction() {
  int x, y;
  std::cout << "x? ";
  std::cin >> x;
  std::cout << "y? ";
  std::cin >> y;
  x--;
  y--;
  Coordinate c(x, y);
  return c;
}
