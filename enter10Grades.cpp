//@Author: Dorcas McNeill
//@Date: 6/18/2025
//@Purpose: This program prompts user for 1o grades and calculates average and prints to the console.

#include <iostream>
using namespace std;

int main(){
    //G= Grade
    int gradeCount=0;
    float G;
    float Sum=0.0;

    while (gradeCount<10){
        cout<<" Enter Grade Number "<<(gradeCount+1)<<" : ";
        cin>>G;
        Sum += G;
        gradeCount++;
    }
    //Ave= Grade average
    float Ave;
    Ave = Sum/10;
    cout<<"The aveerage for all 10 grades is: "<<Ave<<endl;
}