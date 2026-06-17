#include "Triangle.h"
#include <iostream>

Triangle::Triangle(std::string name, int a, int b, int c, int A, int B, int C)
    : Figure(name), a(a), b(b), c(c), A(A), B(B), C(C) {
}

void Triangle::print_info() const
{
    std::cout << name << ":\n";
    std::cout << "Sides: a=" << a << " b=" << b << " c=" << c << std::endl;
    std::cout << "Angles: A=" << A << " B=" << B << " C=" << C << "\n\n";
}