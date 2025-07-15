//@Author: Dorcas McNeill
//@Date: 7/14/2025
//@Purpose: read data from a text file  and print to the console

#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main(){
    ifstream inputFile;
    string FN,LN;
    inputFile.open("C:\\Users\\Dorcas\\Downloads\\friends.txt");
    cout<<"Reading Data..\n";

    while (inputFile>>FN>>LN){
        cout<<FN<<" "<<LN<<endl;
    }
    
    inputFile.close();
    cout<<"Done"<<endl;
}