//@Author: Dorcas McNeill
//@Date: 6/27/2025
//@Purpose: This program generates dice rolls for a single die

#include <iostream>
#include <random>
using namespace std;

int main(){
 int r;
 //r=rolls
 random_device rEngine;
 uniform_int_distribution<int> rI(1,6);
 cout<<"How many times would you like to roll the single die?: ";
 cin>>r;

 for (int num=1; num<=r;
num++){
    int R= rI(rEngine);
    cout<<"Roll Number "<<num<<": "<<R<<endl;
}



}