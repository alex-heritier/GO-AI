#include <iostream>

#include "Coordinate.h"

std::ostream &operator<<(std::ostream& out, const Coordinate &coord) {
    out << "(" << coord.x << ", " << coord.y << ")";
    return out;
 }
