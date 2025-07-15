//@Author: Dorcas McNeill
//@Date: 7/15/2025
//@Purpose: process date from a txt file and prints to console

#include <iostream>
#include <fstream>
using namespace std;

int main(){
    ifstream inputFile;
    inputFile.open("C:\\Users\\Dorcas\\Downloads\\numbers.txt");
    int Num, T=0;
    
    while (inputFile>>Num){
        T+=Num;
    }
    inputFile.close();

    cout<<"The Sum of All Numbers in the file is: "<<T<<endl;
}