//@Author: Dorcas McNeill
//@Date: 6/18/2025
//@Purpose: This program loop until the 100th iteration and tracks each iteration.

#include <iostream>
using namespace std;

int main(){
    //IT= Iteration Counter
    int IT = 0;
    while (IT<100){
        cout<<"Iteration Num: "<<IT+1<<endl;
        IT++;
    }
    cout<<"Number of iterations completed: "<<IT<<endl;
    return 0;

}
