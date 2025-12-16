#include <iostream>
using namespace std;

int main() {
    cout<<"this is tutorial 9."<<endl;

    int age;
    cout<<"Tell me your age"<<endl;
    cin>>age;
    if(age<18) {
        cout<<"You are not eligible for voter id card. ";
    }
    else{
        cout<<"You are  eligible for voter id card. ";
    }
    
    return 0;
}

