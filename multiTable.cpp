//@Author: Dorcas McNeill
//@Date: 6/26/2025
//@Purpose: This program prints the multiplication table for the entered value.

#include <iostream>
#include <iomanip>
using namespace std;

int main(){
    int Num;
    cout<<"Enter A Number: ";
    cin>>Num;

    cout<<"Multiplication table for the number: "<<Num<<endl;
    int Num1;
    for ( Num1= 0; Num1<=12;
    Num1++){
        cout<<setw(3)<<Num<<" x"<<setw(3)<<Num1<<" ="<<setw(3)<<Num*Num1<<endl;

    }

}