#include<iostream>

using namespace std;
int main(){
    string firstName = "Jhon";
    string lastName = "Doe";
    string fullName = firstName + lastName;
    cout<<"Full Name:"<<fullName;

    // string and number concatenation
    string name = "Jhon";
    int age = 25;
    string info = name + " is " + to_string(age) + " years old.";
    cout << info<<endl; // prints Jhon is 25 years old.
    cout<<"--------"<<endl;
    string x = "10";
    string y = "20";
    int z = 30;
    cout <<x+y; // returns 30 because x and y are converted to integers
    // cout<<x+z<<endl; // error because x is a string and z is an integer, so they cannot be concatenated directly
    return 0;

}