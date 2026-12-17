#include<iostream>

using namespace std;
int main(){
    int x = 9;
    cout<<"x:"<<x<<endl;
    x += 3;
    cout<<"x +=3 :"<<x<<endl;
    x = 9;
    x -= 3;
    cout<<"x -=3 :"<<x<<endl;
    x = 9;
    x *= 3;
    cout<<"x *=3 :"<<x<<endl;
    x = 9;
    x /= 3;
    cout<<"x /=3:"<<x<<endl;
    x = 9;
    x %= 3;
    cout<<"x %=3:"<<x<<endl;
    x = 9;
    x &= 3;
    cout<<"x &=3 :"<<x<<endl; // bitwise AND assignment operator
    x = 9;
    x |= 3;
    cout<<"x |=3 :"<<x<<endl; // bitwise OR assignment operator
    x = 9;
    x ^= 3;
    cout<<"x ^=3 :"<<x<<endl; // bitwise ^ XOR assignment operator
    x = 9;
    x >>= 3;
    cout<<"x >>=3 :"<<x<<endl; // bitwise right shift assignment operator
    x = 9;
    x <<= 3;
    cout<<"x <<=3 :"<<x<<endl; // bitwise left shift assignment operator

    

    return 0;

}