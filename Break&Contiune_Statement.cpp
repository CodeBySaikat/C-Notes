#include <iostream>
using namespace std;
int main() {
   //*****---- Break Statement ---**** 

    // for (int i = 0; i < 4; i++)
    // {
    //     /* code */
    //     if(i==3){
    //         break;
    //     }
    //     cout<<i<<endl;
    // };

    
    //*****---- Contiune Statement ---**** 
    
    for (int i = 0; i <= 8; i++)
    {
        /* code */
        if(i==2){
            continue;
        }
        cout<<i<<endl;
    };

    return 0;
}