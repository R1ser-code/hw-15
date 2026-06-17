#include <iostream>
#include <cmath>

double add(double a, double b)
{
    return a + b;
}

double subtract(double a, double b)
{
    return a - b;
}

double multiply(double a, double b)
{
    return a * b;
}

double divide(double a, double b)
{
    return a / b;
}

double power(double a, double b)
{
    return pow(a, b);
}

int main()
{
    double num1, num2;
    int operation;

    std::cout << "Enter the first number: ";
    std::cin >> num1;

    std::cout << "Enter the second number: ";
    std::cin >> num2;

    std::cout << "Choose an operation "
        << "(1 - addition, "
        << "2 - subtraction, "
        << "3 - multiplication, "
        << "4 - division, "
        << "5 - power): ";

    std::cin >> operation;

    switch (operation)
    {
    case 1:
        std::cout << num1 << " + "
            << num2 << " = "
            << add(num1, num2)
            << std::endl;
        break;

    case 2:
        std::cout << num1 << " - "
            << num2 << " = "
            << subtract(num1, num2)
            << std::endl;
        break;

    case 3:
        std::cout << num1 << " * "
            << num2 << " = "
            << multiply(num1, num2)
            << std::endl;
        break;

    case 4:
        std::cout << num1 << " / "
            << num2 << " = "
            << divide(num1, num2)
            << std::endl;
        break;

    case 5:
        std::cout << num1
            << " to the power of "
            << num2
            << " = "
            << power(num1, num2)
            << std::endl;
        break;

    default:
        std::cout << "Invalid operation!"
            << std::endl;
    }

    return 0;
}