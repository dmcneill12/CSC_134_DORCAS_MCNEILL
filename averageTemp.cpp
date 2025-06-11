//@Author: Dorcas McNeill
//@Date: 6/11/2025
//Purpose: This program calculates and reports the new average high temperature in July

#include <iostream>
using namespace std; 

int main(){
    //NY= New York City, Den= Denver P= Phoenix 
    //Increase all average temps by 2 percent =.02
    float NY=85;
    float Den=88;
    float P=106;
    NY=NY+(NY*.02);
    Den=Den+(Den*.02);
    P=P+(P*.02);
    cout<<"The new average temperatures for July after a 2% increase:  "<<endl;
    cout<<"New York City: "<<NY<<" Degrees Fahrenheit."<<endl;
    cout<<"Denver: "<<Den<<" Degrees Fahrenheit."<<endl;
    cout<<"Phoenix: "<<P<<" Degrees Fahrenheit."<<endl;
}