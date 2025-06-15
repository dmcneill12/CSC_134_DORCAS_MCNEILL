//@Author: Dorcas McNeill
//@Date:6/11/2025
//@Purpose: This program determines is a letter is a vowel or consonant

#include <iostream>
using namespace std;

int main(){
    //Let=Letter
    //Program checks for lowercase ad uppercase letters
    char Let;
    cout<<"Enter a letter: ";
    cin>> Let;
    if(Let=='a'||Let=='A'|| Let=='e'|| Let=='E'||Let=='i'||Let=='I'||Let=='o'||Let=='O'||Let=='u'||Let=='U')
    cout<<"The letter you entered is a vowel."<<endl;
    else{
        cout<<"The letter you entered is a consonant."<<endl;
    }}