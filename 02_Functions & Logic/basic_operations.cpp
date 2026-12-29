// Write separate functions for addition, subtraction, multiplication and division.

#include <iostream>
using namespace std;

void add(int a, int b)
{
    cout << "Addition " << a + b << endl;
}
void substract(int a, int b)
{
    cout << "Substraction: " << a - b << endl;
}
void multiply(int a, int b)
{
    cout << "Mutiply: " << a * b << endl;
}
void divide(int a, int b)
{
    cout << "Division: " << a / b << endl;
}
int main()
{
    int a, b;
    cout << "Enter two numbers: ";
    cin >> a >> b;

    add(a, b);
    substract(a, b);
    multiply(a, b);
    divide(a, b);

    return 0;
}