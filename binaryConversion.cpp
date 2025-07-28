//@Author: Dorcas McNeill
//@Date: 7/28/2025
//@Purpose: converts user input to binary

#include <iostream>
using namespace std;


int main(){
    int D;
    cout<<"Enter base-10 integer: ";
    cin>>D;
    if (D==0){
        cout<<"Binary: 0"<<endl;
    }
    string B="";
    int N=D ;
    while (N>0){
        int R = N%2;
        B= char(R+'0')+B;
        N= N/2;
    }
    cout<<"Binary: "<<B<<endl;
}