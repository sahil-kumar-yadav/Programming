#include<iostream>
using namespace std;

int main(){
    int x = 5,y=0,z = 10;
    cout<<"x+y+z: "<<x+y+z<<endl;
    // int a = b = c = 10; // this is wrong
    int a,b,c;
    a = b = c = 10; // this is correct;
    int l = 10,m = 1,n =20; // this is also correct
    // you can't declare same variable 2 time
    // you can reassing any number of time
    int k = 10;
    // int k = 20; // this will give error
    k = 20; // this will not
}