// Create a simple grading program using if-else.

#include <iostream>
using namespace std;
int main()
{
    int marks;
    cout<<"Enter your marks: ";
    cin>>marks;
    if(marks>=90){
        cout<<"Grade A";
    }
    else if(marks>=70){
        cout<<"Garde B";
    }
    else if(marks>=50){
        cout<<"Garde C";
    }
    else{
        cout<<"Fail";
    }
    return 0;
}