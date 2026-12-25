#include<iostream>

using namespace std;
#include<iomanip> // io manipulation library

// Set Decimal Precision
// To choose how many decimals are shown,
//  use fixed and setprecision(). setprecision() is found in the <iomanip> library.

int main(){
    double doubleNum = 19.0;
    double doubleNum1 = 19.999;
    double doubleNum2 = 19.99999999; // prints 20
    double doubleNum3 = 19.9999999999999; // prints 20
    double doubleNum4 = 19.12345678; // only print upto 6 decimal places by default
    cout<<"doubleNum 19.0 : "<<doubleNum<<endl;
    cout<<"doubleNum1 19.999 : "<<doubleNum1<<endl;
    cout<<"doubleNum2 19.99999999 : "<<doubleNum2<<endl;
    cout<<"doubleNum3 19.9999999999999 setprecision(3) : "<<setprecision(3)<<doubleNum3<<endl;
    cout<<"doubleNum3 19.9999999999999 setprecision(6) : "<<setprecision(6)<<doubleNum3<<endl;
    cout<<"doubleNum4 19.12345678 : "<<doubleNum4<<endl;
    cout<<"doubleNum4 19.12345678 setprecision(3) : "<<setprecision(3)<<doubleNum4<<endl;

    // To choose how many decimals are shown evertime, use fixed and setprecision().
    cout<<fixed<<setprecision(3);
    cout<<"19.001 : "<<19.001<<endl;
    cout<<"20.123456 : "<<20.123456<<endl;
    cout<<"18.1234567 : "<<18.1234567<<endl;
    return 0;

}