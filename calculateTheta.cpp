//@Author: Dorcas McNeill
//@Date: 6/16/2025
//@Purpose: This program calculates the angle of a right triangle.

#include <iostream>
#include <cmath>
using namespace std;

int main(){
    //sqrt(X^2+Y^2)=C^2
    //C= hypotenuse P=Pi
    //atan() converts radians to degrees using 180/Pi
    double X,Y,C;
    X= 3.0;
    Y= 4.0;
    C=sqrt(pow(X,2)+pow(Y,2));
    //R=Radians D=Degrees 
    double P,R,D;
    P=3.1415;
    R= atan2(Y,X);
    D= R*(180/P);
    cout<<"The length of side X is: "<<X<<endl;
    cout<<"The length of side y is: "<<Y<<endl;
    cout<<"The hypotenuse is: "<<C<<endl;
    cout<<"The theta in radians of the right triangle is: "<<R<<endl;
    cout<<"The theta in degrees of the right triangle is: "<<D<<endl;



}