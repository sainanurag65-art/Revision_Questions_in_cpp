#include <iostream>
using namespace std;

// Recursive function for Factorial
int factorial(int n)
{
    if (n == 0 || n == 1)
        return 1;
    return n * factorial(n - 1);
}

// Recursive function for Sum of first N natural numbers
int sumN(int n)
{
    if (n == 1)
        return 1;
    return n + sumN(n - 1);
}

// Recursive function for Power calculation
int power(int base, int exp)
{
    if (exp == 0)
        return 1;
    return base * power(base, exp - 1);
}

int main()
{
    int n, base, exp;

    // Factorial
    cout << "Enter a number for factorial: ";
    cin >> n;
    cout << "Factorial = " << factorial(n) << endl;

    // Sum of first N natural numbers
    cout << "Enter N for sum: ";
    cin >> n;
    cout << "Sum = " << sumN(n) << endl;

    // Power calculation
    cout << "Enter base and exponent: ";
    cin >> base >> exp;
    cout << "Power = " << power(base, exp) << endl;

    return 0;
}