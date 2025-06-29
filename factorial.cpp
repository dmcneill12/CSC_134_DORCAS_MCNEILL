//@Author: Dorcas McNeill
//@Date: 6/26/2025
//@Purpose: This program generates the factorial of any positive number greater than 0

#include <iostream>
using namespace std;

int Factorial( int N){
    int F=1;
    for (int Num=1;
    Num<=N;
Num++){
    F *=Num;
}
return F;

}
int main(){
    //F=Factorial
    int Num2;
    cout<<"Enter A number greater than 0: ";
    cin>>Num2;

    while (Num2 <=0){
        cout<<"Invalid. Enter a number greater than 0: ";
        cin>>Num2;
    }
    int F =Factorial(Num2);

    cout<<"The factorial of the number "<<Num2<<" is "<<F<<endl;
}