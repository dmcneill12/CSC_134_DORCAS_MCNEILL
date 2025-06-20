//@Author: Dorcas McNeill
//@Date: 6/18/2025
//@Purpose: This program prompts user to enter a temp and will loop until the correct temp is entered. 

#include <iostream>
using namespace std;

int mainn(){
    float T= 0.0;
    while(T !=212.34F){
        cout<<"Enter a temperature: ";
        cin>>T;
    }
    cout<<"The temperature has been successfully set, thank you. "<<endl;
    return 0;
}
