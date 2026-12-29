// Create a function to find the maximum of three numbers.

#include <iostream>
using namespace std;

void max_number(int a, int b, int c)
{

    if ((a > b) && (a > c))
    {
        cout << a << " is greater";
    }
    else if ((b > a) && (b > c))
    {
        cout << b << " is greater";
    }
    else
    {
        cout << c << " is greater";
    }
}
int main()
{
    int a, b, c;
    cout << "Enter Three Numbers: ";
    cin >> a >> b >> c;
    max_number(a, b, c);
    return 0;
}