#include<iostream>

using namespace std;
// Type Conversion - change a value from one data type to another
// There are two kinds:

// Automatic conversion - C++ does it for you
// Manual conversion - you tell C++ to do it

int main(){
    int x = 5;
    double y = 2.5;
    cout << "Automatic conversion: " << x + y << "\n"; // x is automatically converted to double
    cout << "Manual conversion: " << x + static_cast<int>(y) << "\n"; // y is manually converted to int
    

    return 0;

}