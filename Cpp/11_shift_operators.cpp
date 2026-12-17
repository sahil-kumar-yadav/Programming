#include <iostream>

using namespace std;
int main()
{
    cout << "----------------------------" << endl;
    int a = 5;
    cout << "a:" << a << endl;
    a <<= 1; // 5 in binary is 0000 0101, left shift by 1 gives 0000 1010 which is 10 in decimal
    cout << "a <<=1:" << a << endl;
    // in general, left shift by n is equivalent to multiplying by 2^n
    a = 10;
    cout << "a:" << a << endl;
    a >>= 1; // 10 in binary is 0000 1010, right shift by 1 gives 0000 0101 which is 5 in decimal
    cout << "a >>=1:" << a << endl;
    // in general, right shift by n is equivalent to dividing by 2^n

    return 0;
}