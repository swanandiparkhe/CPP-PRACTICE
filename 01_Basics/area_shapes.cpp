// Calculate the area of a rectangle and a circle.

#include <iostream>
using namespace std;
int main()
{

    int length, breadth;
    cout << "Enter the values for length and breadth: ";
    cin >> length >> breadth;
    float pi = 3.14;
    int r;
    cout << "Enter Radius: ";
    cin >> r;
    // area of rectangle
    cout << "Area of rectangle = " << (length * breadth) << endl;

    // area of circle
    cout << "Area of circle: " << (pi * r * r) << endl;
    return 0;
}