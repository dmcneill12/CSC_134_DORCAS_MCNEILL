//@Author: Dorcas McNeill
//@Date: 7/14/2025
//@Purpose: read data from a text file  and print to the console

#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main(){
    ifstream inputFile;
    string Name;
    inputFile.open("friends.txt");
    cout<<"Reading Data..\n";

    inputFile>>Name;

}