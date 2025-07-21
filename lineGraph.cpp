//@Author: Dorcas McNeill
//@Date: 7/21/2025
//@Purpose: draws a graph for positive x and y values of at least 15 values

#include <iostream>
#include <iomanip>
using namespace std;


int main(){
    const int H = 18, W = 18, m =2, b = 3;

    for (int Y= H-1; Y>=0; Y--){
        cout<<setw(2)<<Y<<"|";
        for (int X = 0; X<W;X++){
            int L= m*X+b;
            if (X<=4 && Y==L){
                cout<<"X";
            } else{
                cout<<" ";
            }
        } cout<<endl;
    
    } 

    cout<<"  |";
    for (int X = 0;
    X<W; X++){
        cout<<X%20<<"|";
    } cout<<endl;
}