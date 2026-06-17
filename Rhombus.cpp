#include "Rhombus.h"

Rhombus::Rhombus(int side, int A, int B)
    : Parallelogram(side, side, A, B)
{
    name = "Rhombus";
}