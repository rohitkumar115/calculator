#ifndef CALCULATOR_HPP
#define CALCULATOR_HPP

class Calculator
{
private:
    double num1;
    double num2;

public:
    Calculator(double a, double b)
        : num1(a), num2(b)
    {
    }

    double add() const;
    double subtract() const;
    double multiply() const;
    double divide() const;
};

#endif
