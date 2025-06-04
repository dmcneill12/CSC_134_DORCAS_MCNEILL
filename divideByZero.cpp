//@Author:Dorcas McNeill
//@Date 6/2/2025
//@Purpose: This program divides an integer value by zero

#include <iostream>
//use namespace
using namespace std;

int main(){
    int num1=5;
    int num2=0;
    int quotient = num1/0;
    std::cout <<quotient<<std::endl;
}