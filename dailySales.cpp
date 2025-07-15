//@Author: Dorcas McNeill
//@Date: 7/15/2025
//@Purpose: create txt file containing aptured data

#include <iostream>
#include <fstream>
using namespace std;

int main(){
    //D=Days S=Sales
    int D;
    double S;
    cout<<"Enter Amount of Days: ";
    cin>>D;
    ofstream outputFile;
    outputFile.open("week8_lab1.txt");
    for (int N=1;
    N<=D; N++){
        cout<<"Enter Amount of Sales For Day "<<N<<":$";
        cin>>S;
        outputFile<<"Day "<<N<<": $"<<S<<endl;
    }
    outputFile.close();
    cout<<"Daily Sales Recorded Successfully."<<endl;
}