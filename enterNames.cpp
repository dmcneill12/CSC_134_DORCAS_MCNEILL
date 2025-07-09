//@Author: Dorcas McNeill
//@Date: 7/9/2025
//@Purpose: user inputs 3 names and creates new text file

#include <iostream>
#include <fstream>
using namespace std;
 int main(){
    string F1, F2, F3;
    cout<<"Enter First Friend Name: ";
    cin>>F1;
    cout<<"Enter Second Friend Name: ";
    cin>>F2;
    cout<<"Enter Third Friend Name: ";
    cin>>F3;

    ofstream outputFile;
    outputFile.open("lab5.txt");
    outputFile<<F1<<"\n";
    outputFile<<F2<<"\n";
    outputFile<<F3<<"\n";
    outputFile.close();
    cout<<"Name Text File Written."<<endl;
 }