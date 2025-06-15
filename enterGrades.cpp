//@Author: Dorcas McNeill
//@Date: 6/11/2025
//@Purpose: This program accepts 3 floating point grades using cin operator and calculates the average of all entered grades

#include <iostream>
#include <iomanip>
using namespace std;

int main(){
    //G1 G2 G3= Grade One, Grade Two, Grade Three. Ave= Average
    float G1,G2,G3,Ave; 
    cout<<"Enter your first grade: ";
     cin>>G1;
    cout<<"Enter your second grade: ";
    cin>>G2;
    cout<<"Enter your third grade: ";
    cin>>G3;
    Ave=(G1+G2+G3)/3;
    cout<<setprecision(4)<<"Your average grade is: "<<Ave<<endl;
    if (Ave>=90) cout<<"Your Letter Grade: A"<<endl;
    else if (Ave>=80) cout<<"Your Letter Grade: B"<<endl;
    else if (Ave>=70) cout<<"Your Letter Grade: C"<<endl;
    else if (Ave>=60) cout<<"Your Letter Grade: D"<<endl;
    else if (Ave<59) cout<<"Your Letter Grade: F"<<endl;

}
