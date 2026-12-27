// Find the largest of two numbers, then the largest of three numbers.

#include <iostream>
using namespace std;
int main()
{
    int a, b, c;
    cout << "Enter Three Values: ";
    cin >> a >> b >> c;

    if ((a > b) && (a > c))
    {
        cout << a << " is greater.";
    }
    else if ((b > a) && (b > c))
    {
        cout << b << " is greater.";
    }
    else
    {
        cout << c << " is greater.";
    }
    return 0;
}