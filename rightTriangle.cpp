//@Author: Dorcas McNeill
//Date: 7/2/2025
//@Purpose: Prints righ trianlge using nested for loop

#include <iostream>
using namespace std;
int main(){
    int R;
    cout<<"Enter number of rows for the right trianlge: ";
    cin>>R;
    for (int S=1;
    S<=R; S++){
        for (int C=1;
        C<=S;C++){
            cout<<"*";
        }
        cout<<endl;
    }
    
}