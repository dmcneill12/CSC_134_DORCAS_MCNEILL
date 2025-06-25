//@Author: Dorcas McNeill
//@Date: 6/24/2025
//@Purpose: This program uses an accumulator to count iterations using a for-loop

#include <iostream>
using namespace std;

int main(){
    //A=Accumulator
    int A=0;
    int Num=0;
    for (Num;
        Num<=100;Num++){
        A +=1;
    
    }
    cout<<"The accumulator value is: "<<A<<endl;
}