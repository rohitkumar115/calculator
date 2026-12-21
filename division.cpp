#include "calculator.hpp"
double Calculator::divide() const
{
	if(num2 == 0)
	{
		throw "Error: Division by zero is not allowed";
	}
	return num1/num2;
}
