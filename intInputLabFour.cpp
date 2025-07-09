//@Author: Dorcas McNeill
//@Date: 7/9/2025
//@Purpose: accept integer input and create text file

#include <iostream>
#include <fstream>
using namespace std;

int main(){
    int Num;
    cout<<"Enter a number: ";
    cin>>Num;
    ofstream outputFile;
    outputFile.open("lab4.txt");
    for (int N=0;
    N<Num; N++){
        outputFile<<N<<"\n";
    }
    outputFile.close();
    cout<<"Done Writing..."<<endl;
}