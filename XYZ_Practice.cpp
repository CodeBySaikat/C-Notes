#include <iostream>
using namespace std;

// struct employee
// {
//     /* data */
//     int eId;
//     char favoriteChar;
//     float salary;
// };

// int sum (int a, int b) {
//     int c = a+b;
//     return c;
// }


// void swapPointer (int* a , int* b) { //a=4; b=5
//     int temp = *a;   //4  4  5
//     *a = *b;         //4  5  5
//     *b = temp;                //    5  4
// }

// int factorial (int n) {
//     if(n<=1) {
//         return 1;
//     }
//     return n * factorial (n-1);
// }


int sum (float a, float b){
    return a + b;
};


int product (int a, int b , int c){
    return a*b*c;
};






int main() {
    // int a = 12;
// float b = 2.14;
// cout<<"this is Practice"<<endl;
// cout<<"Hello World"<<endl<<" The value of a is "<<a<<endl<<"The value of b is "<<b<<endl;

    
// int i = 0;
//    while(i<=4) {
//     cout<<"Saikat"<<endl;
//     i++;
//    }
//  do {
//     cout<<"saikat"<<endl;
//     i++;
//  }while(i<=2);

//   int a = 4;
//   int* b = &a;

//   cout<<"The address of a is "<<&a<<endl;
//   cout<<"The address of a is "<<b<<endl;
   
//    cout<<"The value at b is "<<*b<<endl;

// int marks[] = {23, 45, 56, 89}; 

// int* p = marks;
// cout<<"The value of marks[0] is "<<*p<<endl;
// cout<<"The value of marks[1] is "<<*(p+1)<<endl;
// cout<<"The value of marks[2] is "<<*(p+2)<<endl;


// struct employee Saikat;
// struct employee Rohan;

// Saikat.eId = 22102079;
// Saikat.favoriteChar = 'T';
// Saikat.salary = 10000;

// Rohan.eId = 22102079;
// Rohan.favoriteChar = 'T';
// Rohan.salary = 120000;

// cout<<"The value is "<<Rohan.eId<<endl;
// cout<<"The value is "<<Rohan.favoriteChar<<endl;
// cout<<"The value is "<<Rohan.salary<<endl;

// int a, b;
// cout<<"Enter the Value of a "<<endl;
// cin>>a;
// cout<<"Enter the Value of b "<<endl;
// cin>>b;
// cout<<"the value of sum is "<<sum(a , b);

// int x=10, y=20;

// cout<<"The of x is "<<x<<" and the value of y is "<<y<<endl;
// swapPointer( &x , &y);
// cout<<"The of x is "<<x<<" and the value of y is "<<y<<endl;

// int a;
// cout<<"Enter the value of a "<<endl;
// cin>>a;

// cout<<"The factorial value of "<<a<<" is "<<factorial(a)<<endl;


cout<<"The sum of 4 and 5 is "<<sum(4,5)<<endl;
cout<<"The sum of 4 ,5 and 2 is "<<product(4,5,2)<<endl;



return 0;
}
