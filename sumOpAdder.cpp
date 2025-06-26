//@Author: Dorcas McNeill
//@Date: 6/26/2025
//@Purpose: This program sums up the loop counter of each variable

#include <iostream>
using namespace std;

int main(){
  int sumOp = 0;
  int adder = 10;  
  for(int Num=0;
Num<50; Num++){
    sumOp= Num +adder;
    cout<<"Iteration Num: "<<Num<<" | sumOp:"<<sumOp<<endl;
}

}
