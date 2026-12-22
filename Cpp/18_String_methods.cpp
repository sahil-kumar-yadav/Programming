#include<iostream>

using namespace std;
int main(){
    string txt = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";
    cout<<"The length of the txt string is: " << txt.length() << endl;
    cout << "The length of the txt string is: " << txt.size()<< endl;

    // accessing string characters
    cout<<"5th character of the string is: " << txt[4] << endl; // returns E because the index starts from 0
    cout<<"last character of the string is: " << txt[txt.length()-1] << endl; // returns Z because the index starts from 0

    // changing string characters
    string str = "Hello World";
    str[0] = 'J'; // changes 'H' to 'J'
    cout << str << endl; // prints "Jello World"

    // c style string
    string str1 = "cpp style Writing"; // c++ style string
    char txt1[] = "c style Writing"; // c style string
    cout << txt1 << endl; // prints c style Writing
    cout << str1 << endl; // prints cpp style Writing

    cout<<"--------------------------------"<<endl;
    // string to number conversion
    // stoi() converts a string to an int
    // stod() converts a string to a double
    // to_string() converts a number to a string
    string str2 = "10.2";
    string str3 = "20.5";
    cout<<"10.2 + 20.5 = "<<str2+str3<<endl; // prints 10.220.5 because it concatenates the two strings
    cout<< "String to number conversion: " << endl;
    cout << "stoi(\"10.2\") + stoi(\"20.5\"): " << stoi(str2) + stoi(str3) << endl; // prints 30.7
    cout << "stod(\"10.2\") + stod(\"20.5\"): " << stod(str2) + stod(str3) << endl; // prints 30.7
    cout << "stod(): " << stod("123.45") << endl; // prints 123.45
    cout << "to_string(): " << to_string(123) << endl; // prints 123
    // to print the data type of the variable 
    cout << "Data type of to_string(123): " << typeid(to_string(123)).name() << endl; // prints the data type of the result

    return 0;

}