#include <iostream>
#include "calculator.hpp"
using namespace std;

int main()
{
	Calculator c1(20, 10);
	cout<< "Addition: " <<c1.add() << endl;
	cout<<"Subtraction: "<<c1.subtract() <<endl;
	cout<<"Mutiplication: "<<c1.multiply()<<endl;
	cout<<"Division: "<<c1.divide()<<endl;

	return 0;

}
