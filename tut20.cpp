#include <iostream>
using namespace std;
class Employee
{
    private:
          int a, b, c;
    public:
          int d , e;
    void setdata(int a1, int b1, int c1);
    void getdata(){
        cout<<"The value of a is"<<a<<endl;
        cout<<"The value of b is"<<b<<endl;
        cout<<"The value of c is"<<c<<endl;
        cout<<"The value of d is"<<d<<endl;
        cout<<"The value of e is"<<e<<endl;

    }
};
void employee :: setdata(int a1, int b1, int c1){
    a = a1;
    b = b1;
    c = c1;

}

int main() {
    cout<<"This is the tutorial 21."<<endl;
    employee saikat;
    saikat.d = 20;
    saikat.e = 40;
    saikat.setdata(50,60,80);
    saikat.getdata();

    return 0;
}