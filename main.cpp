#include "calculator.hpp"
#include <cmath>
#include <iostream>

int main()
{
    double a, b;
    std::cout << "Enter two numbers: ";
    if (!(std::cin >> a >> b) || !std::isfinite(a) || !std::isfinite(b))
    {
        std::cerr << "Error: Enter two finite numbers.\n";
        return 1;
    }

    const Calculator calc(a, b);
    std::cout << "Addition: " << calc.add() << '\n'
              << "Subtraction: " << calc.subtract() << '\n'
              << "Multiplication: " << calc.multiply() << '\n';

    try
    {
        const double quotient = calc.divide();
        std::cout << "Division: " << quotient << '\n';
    }
    catch (const char* message)
    {
        std::cerr << message << '\n';
        return 1;
    }
    return 0;
}
