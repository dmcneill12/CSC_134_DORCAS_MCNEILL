//@Author: Dorcas McNeill
//@:Date: 7/16/2025
//@Purpose: formats daily sales txt file

#include <iostream>
#include <fstream>
#include <iomanip>
using namespace std;

int main(){
    //D= Days S= Sales T=Total
    int D;
    double S, T=0.0;
    cout<<"Enter Amount of Days: ";
    cin>>D;
    ofstream outputFile("week8_lab2.txt");
    for (int N=1;
    N<=D; N++){
        cout<<"Enter Amount of Sales For Day "<<N<<":$";
        cin>>S;
        T= T+S;
        outputFile<<fixed<<setprecision(2)<<S<<endl;}
        outputFile<<"======================"<<endl;
        outputFile<<"Total Sales: $"<<fixed<<setprecision(2)<<T<<endl;
        outputFile<<"======================"<<endl;
        outputFile.close();
        cout<<"Sales Recorded to txt file."<<endl;

}