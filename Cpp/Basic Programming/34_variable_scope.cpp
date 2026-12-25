#include<iostream>

using namespace std;

// In C++, variables are only accessible inside the region they are created.
// This is called scope.

// Local Scope
void myfunction(){

    // A variable created inside a function belongs to the local scope of that function,
    // and can only be used inside that function:
    int localVar = 5; // only inside
    int x = 5; // it has value 5
    cout<<"inside fxn value of x = "<<x<<endl;
}
int x = 2;// both are different but we should avoid as good practice

// Global Scope
// A variable created outside of a function, is called a global variable
// and belongs to the global scope.
int globalVar = 10;
int main(){
    
    // cout<<localVar<<endl; // error
    cout<<globalVar<<endl; // correct
    myfunction();
    cout<<"outside fxn value of x = "<<x<<endl;
    return 0;

}