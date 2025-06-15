//@Author: Dorcas McNeill
//@Date: 6/11/2025
//@Purpose: This program determines if a number is even or odd

#include <iostream>
using namespace std;

int main(){
    int num;
    cout<<"Enter a number: ";
    cin>> num;

    if (num % 2==0){
        cout<<" The number "<<num<<" is even."<<endl;
    }
    else{
        cout<<"The number "<<num<<" is odd."<<endl;
    }
}