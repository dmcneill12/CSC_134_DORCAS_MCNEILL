//@Author: Dorcas McNeill
//@Date: 7/10/2025
//@Purpose: calculates if user is over or under budget

#include <iostream>
using namespace std;

int main(){
    //B= Budget E=Expenses AE=All Expenses M=Add more expenses
    double B,E,AE=0.0;
    char M='Y';

    cout<<"Enter Your Budget For The Month: $";
    cin>>B;

    while (M=='Y'||M=='y'){
        cout<<"Enter Expense: $";
        cin>>E;
        AE+=E;
        cout<<"Would You Like To Add Another Expense? (Y or N): ";
        cin>>M;
    }
    cout<<"Total Expenses For The Month: "<<AE<<endl;
    if (AE>B){
        cout<<"You Are Over Your Monthly Budget By $"<<AE-B<<endl;
    } else if (AE<B){
        cout<<"You Are Under Your Monthly Budget By $"<<B-AE<<endl;
    } else{
        cout<<"All Expenses Are Aligned Perfectly With Your Budget Of: $"<<B<<endl;
    }



}
