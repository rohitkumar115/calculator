#include <iostream>
#include <cmath>
#include <string>
#include "../calculator.hpp"

using namespace std;

struct TestCase
{
    double a, b;
    double sum, difference, product, quotient;
};

bool check(double actual, double expected)
{
    return abs(actual - expected) < 0.000001;
}

int main()
{
    TestCase tests[] = {
        // a, b, add, sub, mul, div
        {20, 10, 30, 10, 200, 2},
        {3, 8, 11, -5, 24, 0.375},
        {-6, 3, -3, -9, -18, -2},
        {-8, -2, -10, -6, 16, 4},
        {0, 5, 5, -5, 0, 0},
        {0.1, 0.2, 0.3, -0.1, 0.02, 0.5}
    };

    int passed = 0;
    int total = 0;

    for (const TestCase& t : tests)
    {
        Calculator c(t.a, t.b);

        cout << "Testing: " << t.a << " and " << t.b << endl;

        if (check(c.add(), t.sum))
            passed++;
        else
            cout << "Addition failed" << endl;

        if (check(c.subtract(), t.difference))
            passed++;
        else
            cout << "Subtraction failed" << endl;

        if (check(c.multiply(), t.product))
            passed++;
        else
            cout << "Multiplication failed" << endl;

        if (check(c.divide(), t.quotient))
            passed++;
        else
            cout << "Division failed" << endl;

        total += 4;
    }

    // Test division by zero
    total++;

    try
    {
        Calculator c(10, 0);
        c.divide();

        cout << "Division by zero test failed" << endl;
    }
    catch (const char* error)
    {
        if (error && string(error) == "Error: Division by zero is not allowed")
        {
            cout << "Division by zero test passed" << endl;
            passed++;
        }
        else
            cout << "Unexpected error" << endl;
    }

    cout << "\nTotal tests: " << total << endl;
    cout << "Passed: " << passed << endl;
    cout << "Failed: " << total - passed << endl;

    return (passed == total) ? 0 : 1;
}
