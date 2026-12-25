#include<iostream>

using namespace std;
// Type Conversion - change a value from one data type to another
// There are two kinds:

// Automatic conversion - C++ does it for you
// Manual conversion - you tell C++ to do it

int main(){
    int x = 5;
    double y = 2.9;
    cout<< "x: " << x << "\n";
    cout<< "y: " << y << "\n";
    cout<<"manual conversion using static_cast y: " << static_cast<int>(y) << "\n"; // y is manually converted to int using static_cast
    cout<<"manual conversion using C-style cast y: " << (int)y << "\n"; // y is manually converted to int using C-style cast
    cout << "Automatic conversion: " << x + y << "\n"; // x is automatically converted to double
    cout << "Manual conversion: " << x + static_cast<int>(y) << "\n"; // y is manually converted to int
    cout<< "Manual conversion using C-style cast: " << x + (int)y << "\n"; // y is manually converted to int using C-style cast

    // Real Life Example
    int a = 7;
    int b = 2;
    cout<<"divide a by b: " << a/b << "\n"; // a is automatically converted to double
    cout<<"manual conversion: " << static_cast<double>(a)/b << "\n"; // a is manually converted to double
    return 0;

}