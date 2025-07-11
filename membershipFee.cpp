//@Author: Dorcas McNeill
//@Date: 7/9/2025
//@Purpose: calculate projected sales of next 5 years using for loop

#include <iostream>
using namespace std; 

int main(){
    //MF= Member Fee R=Rate 
    double MF=250000.00;
    double R= 0.06;
    cout<<"Pinehurst Projected Membership Fee\n";
    cout<<"**********************************\n";
    for(int Y=1;
    Y<=5;Y++){
        MF = MF + (MF*R);
        cout<<"Year "<<Y<<": $"<<MF<<endl;
    }
}
