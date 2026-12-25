#include<iostream>
using namespace std;

// cin is a predefined variable that reads data 
// from the keyboard with the extraction operator (>>).

// Standard C and C++ expect main to return an integer (0 usually means success) to the operating system.
// void main() is avoided: It is non-standard, may trigger compiler warnings 
// or errors, makes code less portable, and prevents you from cleanly returning an exit status.
// give error when i tried

int main(){
    int userInput;
    cout<<"Enter a number:";
    cin>>userInput;
    cout<<"Your number is "<<userInput<<endl;
    return 0;
}
