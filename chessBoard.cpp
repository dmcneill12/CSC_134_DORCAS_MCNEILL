//@Author: Dorcas McNeill
//@Date: 7/2/2025
//@Purpose: prints chess board to console using a nested for loop

#include <iostream>
using namespace std;

int main(){
    int RC;
    cout<<"Enter size of board: ";
    cin>>RC;
    for(int R=0;
    R<RC; R++){
        for (int C=0;
        C<RC; C++){
            if ((R+C)%2==0){
                cout<<"*";
            }else{
                cout<<" ";
            }
        } cout<<endl;
    }
}