#include<iostream>

using namespace std;
int main(){
    int x = 10;
    int y = 3;

    cout << (x + y) << "\n"; // 13
    cout << (x - y) << "\n"; // 7
    cout << (x * y) << "\n"; // 30
    cout<<"10/3 = "<<(x / y) << "\n"; // 3 (integer division)
    cout << (x % y) << "\n"; // 1

    // Increment and Decrement Operators
    // pre increment -> increment first then use the value
    // post increment -> use the value first then increment
    cout<<"Pre Increment and Pre Decrement Operators"<<endl;
    int z = 5;
    ++z;
    cout << z << "\n"; // 6
    --z;
    cout << z << "\n"; // 5
    cout<<"Post Increment and Post Decrement Operators"<<endl;
    int a = 5;
    cout<<"a a++ a:" <<a<<" "<< a++<<" "<<a<< "\n"; // print 5 and then increment a to 6
    a = 5;
    cout<<"a a-- a:"<<a<<" " << a-- << " " << a << "\n"; // print 5 and then decrement a to 4   


    return 0;

}