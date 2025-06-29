//@Author: Dorcas McNeill
//@Date: 6/26/2025
//@Purpose: This program calculates the area of a rectangle from user inputed lengths

#include <iostream>
using namespace std;
// L=Length W=Width
float calculateSquareFootage(float L, float W){
    return L*W;
}
int main(){
 float L,W;
 cout<<"Enter length of rectangle (ft): ";
 cin>>L;
 cout<<"Enter width of rectangle (ft): ";
 cin>>W;
 //A=Area
 float A= calculateSquareFootage(L,W);
 cout<<"The area of the rectangle: "<<A<<" Square Ft"<<endl;
}