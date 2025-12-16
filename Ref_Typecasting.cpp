#include <iostream>
using namespace std;
int c = 100;

int main() {
    // cout<<"this is tutorial 7."<<endl;
    // int a, b , c;
    // cout<<"Enter the value of a is"<<endl;
    // cin>>a;
    // cout<<"Enter the value of b is"<<endl;
    // cin>>b;
    
    // c = a + b;
    // cout<<"Here the sum c is "<<endl;
    // cout<<"the value of global c is "<<::c; //to declare global variable
    
    //******--Float, Double and Long Double Literals---****
    
    // float d = 34.4F;
    // long double e = 34.4L;
    // cout<<"The size of 34.4 is "<<sizeof(34.4)<<endl;
    // cout<<"The size of 34.4f is "<<sizeof(34.4f)<<endl;
    // cout<<"The size of 34.4F is "<<sizeof(34.4F)<<endl;
    // cout<<"The size of 34.4l is "<<sizeof(34.4l)<<endl;
    // cout<<"The size of 34.4L is "<<sizeof(34.4L)<<endl;
    
    //******--Reference Variable---****
    // Rohan Das----> Monty -----> Rohu ------> Dangerous Coder
    float x = 455;
    float & y = x;
    cout<<x<<endl;
    cout<<y<<endl;
    

    //******--Typecasting---****---Basically means convert one data types to another data types
    
    int a = 45;   
    float b = 45.46;
    cout<<"The value of a is "<<(float)a<<endl;
    cout<<"The value of a is "<<float(a)<<endl;//---same as upper code

    cout<<"The value of b is "<<(int)b<<endl;
    cout<<"The value of b is "<<int(b)<<endl;//---same as upper code
    int c = int(b);

    cout<<"The expression is "<<a + b<<endl;
    cout<<"The expression is "<<a + int(b)<<endl;
    cout<<"The expression is "<<a + (int)b<<endl;


    return 0;

}