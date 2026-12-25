#include<iostream>

using namespace std;
int main(){
    // logical operators
    // && (and) - both conditions must be true
    // || (or) - at least one condition must be true
    // ! (not) - reverses the boolean value

    int age = 25;
    int income = 50000;

    cout<<"age:"<<age<<endl;
    cout<<"income:"<<income<<endl;

    if(age >= 18 && income >= 30000){
        cout<<"You are eligible for a loan"<<endl;
    }
    else{
        cout<<"You are not eligible for a loan"<<endl;
    }

    return 0;
}