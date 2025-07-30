//@Author: Dorcas McNeill
//@Date: 7/1/2025
//@Purpose: calculate distance between two points

#include <iostream>
#include <cmath>
using namespace std;

const double radius= 3958.8, Pi= 3.1415;
double Radians(double D){//D=Degree
    return D*(Pi/180);
}
int main(){
    //LA1 & LN2 coordinates for Anchorage Alaska
    //LA2 LN2 coordinates for Nagasaki Japan
    double LA1=61.2181, LN1= -149.9003, LA2=32.7503, LN2=129.8777;
    LA1=Radians(LA1);
    LN1=Radians(LN1);
    LA2=Radians(LA2);
    LN2=Radians(LN2);

    double dLA= LA2-LA1;
    double dLN=LN2-LN1;
    double A= pow(sin(dLA/2),2)+ cos(LA1)*cos(LA2)*pow(sin(dLN/2),2);
    double C= 2*atan2(sqrt(A),sqrt(1-A));
    double d= radius*C;
    cout<<"The distance between Nagasaki, Japan and Anchorage, Alaska is : "<<d<<" miles."<<endl;



}
