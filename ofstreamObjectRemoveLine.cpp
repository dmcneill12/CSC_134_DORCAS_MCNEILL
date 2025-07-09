//@Author: Dorcas McNeill
//@Date: 7/9/2025
//@Purpose: remove \n and check for differences in text file

#include <iostream>
#include <fstream>

using namespace std;

int main(){

       ofstream outputFile;
    outputFile.open("lab3.txt");
    cout<<"Currently Writing Text File."<<endl;
    outputFile<<"Bourne Identity";
    outputFile<<"Star Wars Episode IV";
    outputFile<<"The Hunger Games";
    outputFile<<"Dead Pool";
    outputFile<<"X-Men First Class";
    outputFile<<"Star Wars Episode V";
    outputFile<<"Get Out"<<endl;
    outputFile.close();
    cout<<"Done"<<endl;
}