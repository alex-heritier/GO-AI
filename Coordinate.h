#ifndef COORDINATE_H
#define COORDINATE_H

#include <iostream>
#include <vector>

struct Coordinate {
    int x;
    int y;
};

using Coordinates = std::vector<Coordinate>;

std::ostream &operator<<(std::ostream &out, const Coordinate &coord);

#endif
