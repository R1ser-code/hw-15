#include "Quadrangle.h"
#include <iostream>

Quadrangle::Quadrangle(std::string name, int a, int b, int c, int d, int A, int B, int C, int D)
    : Figure(name), a(a), b(b), c(c), d(d), A(A), B(B), C(C), D(D) {
}

void Quadrangle::print_info() const
{
    std::cout << name << ":\n";
    std::cout << "Sides: a=" << a << " b=" << b << " c=" << c << " d=" << d << std::endl;
    std::cout << "Angles: A=" << A << " B=" << B << " C=" << C << " D=" << D << "\n\n";
}