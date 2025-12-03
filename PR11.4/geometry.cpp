#include "geometry.h"
#include <cmath>

bool areParallel(double A1, double B1, double A2, double B2)
{
    return fabs(A1 * B2 - A2 * B1) < 1e-9;
}

bool arePerpendicular(double A1, double B1, double A2, double B2)
{
    return fabs(A1 * A2 + B1 * B2) < 1e-9;
}

bool areIntersecting(double A1, double B1, double A2, double B2)
{
    return !areParallel(A1, B1, A2, B2);
}