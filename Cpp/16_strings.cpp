#include<iostream>
#include<string>

using namespace std;
int main(){
    string greeting = "Hello and welcome to C++ programming!";
    cout << greeting << "\n"; // prints Hello and welcome to C++ programming!

    // string with special characters
    string txt = "For single quote use backslash \'SingleQuote\'"; // \t is a tab character and \n is a new line character
    cout << txt << endl; 
    string txt1 = "For double quote use backslash \"DoubleQuote\"";   // \t is a tab character and \n is a new line character
    cout << txt1 << endl; // prints For double quote use backslash "DoubleQuote"
    string txt2 = "I'm Iron man from \"Avengers\" Doomsday.";
    cout << txt2 << endl; // prints I'm Iron man from "Avengers" Doomsday.

    cout<<"----"<<endl;
    string firstName;
    cout << "Enter your first name: ";
    cin >> firstName; // takes input from user // it only takes the first word as input, if the user enters multiple words it will only take the first word
    cout << "Hello " << firstName << endl; // prints Hello <name>
    cout<<"----"<<endl;

    string fullName;
    cout << "Enter your full name: ";
    getline(cin >> ws, fullName); // takes input from user // it takes the full line as input
    cout << "Hello " << fullName << endl; // prints Hello <full name>

    return 0;

}