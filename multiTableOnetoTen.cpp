//@Author: Dorcas McNeill
//@Date: 6/30/2025
//@Purpose: Prints multiplication table to console using nested for loops

#include <iostream>
using namespace std;

int main(){
    for(int R=1;
    R<=10; R++){
        
        for (int C=1;
        C<=10; C++){
            cout<<R*C<<"\t";
        }
        cout<<endl;

    }
}