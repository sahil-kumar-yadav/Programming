#include<iostream>
using namespace std;

// when we use the const keyword (this will declare the variable as "constant",
// which means unchangeable and read-only)

int main(){
    const int num = 10;
    // num  = 20; // this will give error
    const int minutesPerHour = 60;
    // common mistake
    // const int minutesPerHour;
    // minutesPerHour = 60; // error
    return 0;
}