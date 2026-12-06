#include <cmath>
#include "Functions.h"

double h(const double x, const double y)
{
    return (x * x + sin(x * y) + y * y) /
        (1.0 + x * x + y * y);
}