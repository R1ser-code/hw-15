#include "Figure.h"
#include <iostream>

Figure::Figure(std::string name) : name(name) {}

std::string Figure::get_name() const
{
    return name;
}

void Figure::print_info() const
{
    std::cout << name << ":\n\n";
}