#include<iostream>
using namespace std;

// In C++, there are different types of variables (defined with different keywords), for example:

// int - stores integers (whole numbers), without decimals, such as 123 or -123
// double - stores floating point numbers, with decimals, such as 19.99 or -19.99
// char - stores single characters, such as 'a' or 'B'. Char values are surrounded by single quotes
// string - stores text, such as "Hello World". String values are surrounded by double quotes
// bool - stores values with two states: true or false

// The general rules for naming variables are:

// Names can contain letters, digits and underscores
// Names must begin with a letter or an underscore (_)
// Names are case-sensitive (myVar and myvar are different variables)
// Names cannot contain whitespaces or special characters like !, #, %, etc.
// Reserved words (like C++ keywords, such as int) cannot be used as names

// the unique name given to a varible is called C++ Identifiers

int main(){
    cout<<"This programm we will learn about varibles"<<endl;
    int int_variable = 5;
    cout<<"output of integer variable: "<<int_variable<<endl;
    double double_variable = 1.99;
    cout<<"output double_variable value:"<<double_variable<<endl;
    char char_variable = 'D';
    cout<<"output char varibale value:"<<char_variable<<endl;
    string string_variable = "this is a string variable";
    cout<<"output string_variable:"<<string_variable<<endl;
    bool bool_variable = true;
    cout<<"output bool value:"<<bool_variable<<endl;
}