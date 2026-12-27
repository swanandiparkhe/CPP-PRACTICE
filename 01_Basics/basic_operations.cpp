// Read two numbers and display their sum, difference, product and quotient

#include <iostream>
using namespace std;
int main(){
    float num1, num2;

    cout<<"Enter two numbers: ";
    cin>>num1>>num2;

    cout<<"Sum of two number is: "<<num1+num2<<endl;
    cout<<"Difference of two number is: "<<num1-num2<<endl;
    cout<<"Product of two number is: "<<num1*num2<<endl;
    cout<<"Quotient of two number is: "<<num1/num2<<endl;
    return 0;
}