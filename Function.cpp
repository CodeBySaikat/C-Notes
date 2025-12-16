#include <iostream>
using namespace std;

// Function prototype

// type function-name (arguments);----syntax
// int sum(int a, int b); //--> Acceptable
// int sum(int a, b); //--> Not Acceptable 
// int sum(int, int); //--> Acceptable 

// void g(void); //--> Acceptable 
// void g(); //--> Acceptable 

int sum( int a, int b ){
    //Formal parameters a nad b are taking value from actual parameters num1 & num2
    
    int c = a+b;
    return c;
}

int main() {
    cout<<"This is tutorial 15."<<endl;
    int num1, num2;
    cout<<"Enter the value of first number"<<endl;
    cin>>num1;
    cout<<"Enter the value of second number"<<endl;
    cin>>num2;

    //num1, num2----are actual parameters
    cout<<"The sum is"<<sum(num1,num2);

    return 0;
}