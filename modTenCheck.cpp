//@Author: Dorcas McNeill
//@Date: 7/14/2025
//@Purpose: Validates credit card # using mod ten check

#include <iostream>
#include <string>
using namespace std;

int main(){
    string ccNum;
    cout<<"Enter Credit Card Number: ";
    getline(cin,ccNum);
    while (true){
        string S="";
        //Remove Spaces
        for (int N=0;
        N<ccNum.length(); N++){
            if (ccNum[N] !=' '){S += ccNum[N];}
        }
        //Reverse
        string R="";
        for (int N= S.length()-1;
    N>=0; N--){
        R +=S[N];
    }
    int T = 0;

    for (int N=0; N<R.length();N++){
        int Num= R[N]-'0';
        if (N % 2 == 1){
            Num *=2;
            if(Num>9){
                Num -=9;
            }
        }
        T +=Num;
    }
    if (T % 10 == 0){
        cout<<"Card Number "<<S<<" is valid."<<endl;
        break;
    } else{ cout<<"Card Number "<<S<<" invalid. Try again.";
        cout<<" Enter Credit Card Number: ";
        getline(cin,ccNum);
    }

    }
}
 
