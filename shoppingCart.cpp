//@Author: Dorcas McNeill
//@Date: 7/8/2025
//@Purpose: create shopping cart text file using ofstream object

#include <iostream>
#include <fstream>
using namespace std;

int main(){
    ofstream outputFile;
    outputFile.open("lab2.txt");
    outputFile<<"*********************************\n";
    outputFile<<"|         Shopping Cart         |\n";
    outputFile<<"*********************************\n";
    outputFile<<"Product Code\tQty\tPrice\n";
    outputFile<<"789\t\t\t\t7\t$12.00\n\n";
    outputFile<<"\t\t\tTotal: $84.00\n";
    outputFile.close();
    cout<<"lab2.txt Created."<<endl;

}