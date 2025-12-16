#include <iostream>
using namespace std;
inline int product (int a, int b){
    // Not recommended to use below lines with inline functions
    // static int c=0; // This executes only once
    // c = c + 1; // Next time this function is run, the value of c will be retained
    return a*b;
}

float moneyReceived (int currentMoney, float factor=1.08){
    return currentMoney*factor;
}
int main() {
    
    // int a ,b;
    // cout<<"Enter the value of a and b "<<endl;
    // cin>>a>>b;
    // cout<<"The product of a and b is "<<product(a,b)<<endl;
    // cout<<"The product of a and b is "<<product(a,b)<<endl;
    
    
    int money = 12000;
    cout<<"If you have "<<money<<" Rs in your account , the you recive "<<moneyReceived(money)<<" Rs in 1 year later"<<endl;
    cout<<"For VIP: if you have "<<money<<" Rs in your account , the you recive "<<moneyReceived(money, 1.10)<<" Rs in 1 year later"<<endl;

    return 0;
}