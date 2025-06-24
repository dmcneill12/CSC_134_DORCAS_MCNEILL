//@Author: Dorcas McNeill
//@Date: 6/24/2025
//@Purpose: This program iterates a user inputed integer value

#include <iostream>
using namespace std;

int main(){
    int Input;
    //N= Number
    cout<<"Enter an integer: ";
    cin>>Input;
    for(int N=0;
        N<Input;N++) {
        cout<<"Iteration number: "<<N<<endl;
    }
    
}