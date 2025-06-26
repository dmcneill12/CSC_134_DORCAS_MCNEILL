//@Author: Dorcas McNeill
//@Date: 6/25/25
//@:Purpose: This program implements a for-loop and prints each number and it's square to a simple table

#include <iostream>
#include <iomanip>
using namespace std;

int main(){
    int minNum=0;
    int maxNum=100;
    cout<<"Number | "<<"Number Squared"<<endl;
    cout<<"----------------------------"<<endl;
    for(int num= minNum; 
        num<= maxNum; num++){
        cout<<setw(4)<<num<<"  | "<<setw(4)<<(num*num)<<endl;
    }
}