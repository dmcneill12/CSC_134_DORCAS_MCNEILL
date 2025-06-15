//@Author: Dorcas McNeill
//@Date: 6/11/2025
//@Purpose: This program determines if a year entered is a leap year

#include <iostream>
using namespace std;

int main(){
    //Y= Year
    int Y;
    cout<<"Enter A 4 Digit Year and this program will determine if it is a leap year : ";
    cin>>Y;
    if ((Y % 4==0 && Y % 100 != 0)||(Y % 400== 0)){
        cout<<"The year "<<Y<<" is a leap year!"<<endl;
    }
    else {
        cout<<"The Year "<<Y<<" is NOT a leap year"<<endl;
    }

}