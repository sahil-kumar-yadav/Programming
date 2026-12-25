#include<iostream>
// A reference variable is an alias for an existing variable. 
// It is created using the & operator:

using namespace std;
int main(){
    int sonuMarks = 80;
    int &smarks = sonuMarks;
    cout<<sonuMarks<<endl;
    cout<<smarks<<endl;

    // update in reference is update in main variable
    smarks = 29;
    cout<<sonuMarks<<endl;
    cout<<smarks<<endl;

    // & operator can be also used to get memory address of a variable
    int num = 10;
    cout<<&num<<endl; // 0x5dee1ffb60 (hexadecimal form)
    // Why refrences are important
    // References and Pointers - gives the ability to manipulate the data in the computer's memory - which can reduce the code and improve the performance.


    return 0;

}