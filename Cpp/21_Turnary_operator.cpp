#include<iostream>

using namespace std;
int main(){
    // turnary operator is shorthand of if else
    // It is called turnay because it uses three operands

    // Syntax
    // variable = (condition) ? expressionTrue : expressionFalse;

    int age = 50;
    cout<<"age:"<<age<<endl;
    string checkAge = (age < 18) ? "Below 18" : "18 or above";
    cout<<"your age is "<<checkAge<<endl;
    cout<<"---nested----"<<endl;
    string checkAge2 = (age < 18) ? "Below 18" : (age >= 18 && age <= 60) ? "18 to 60" : "Above 60";
    cout<<"your age is "<<checkAge2<<endl;

    return 0;

}