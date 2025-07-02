//@Author: Dorcas McNeill
//@Date: 7/2/2025
//@Purpose: Prints square pattern using nested for loop

#include <iostream>
using namespace std;

int main(){
    int RC;
    cout<<"Enter number of rows and columns of the square: ";
    cin>>RC;
    for (int R=1;
    R<=RC;R++){
        for(int C=1;
        C<=RC;C++){
            cout<<"*";
        }
        cout<<endl;
    }

}