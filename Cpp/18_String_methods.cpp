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

    return 0;

}