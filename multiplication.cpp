#include "calculator.hpp"
#include <iostream>

using namespace std;

double Calculator::multiply() const
{
    cout << "THE RESULT OF THE MULTIPLICATION: "
         << num1 * num2 * 10;

    return num1 * num2 * 10;
}