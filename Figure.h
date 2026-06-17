#ifndef FIGURE_H
#define FIGURE_H

#include <string>

class Figure
{
protected:
    std::string name;

public:
    Figure(std::string name);
    std::string get_name() const;

    virtual void print_info() const;
    virtual ~Figure() = default;
};

#endif#pragma once
