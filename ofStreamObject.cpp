//@Author: Dorcas McNeill
//@Date: 7/7/2025
//@Purpose: create new file using ofstream object

#include <iostream>
#include <fstream>

using namespace std;

int main(){

       ofstream outputFile;
    outputFile.open("lab1.txt");
    cout<<"Currently Writting Text File."<<endl;
    outputFile<<"Bourne Identity\n";
    outputFile<<"Star Wars Episode IV\n";
    outputFile<<"The Hunger Games\n";
    outputFile<<"Dead Pool\n";
    outputFile<<"X-Men First Class\n";
    outputFile<<"Star Wars Episode V\n";
    outputFile<<"Get Out"<<endl;
    outputFile.close();
    cout<<"Done"<<endl;
}


  
