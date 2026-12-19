#include<iostream>

using namespace std;
int main(){
    // to determine logic between variables or values
    int x = 5;
    int y = 3;
    cout<<"x&&y: "<<(x&&y)<<"\n"; // returns 1 (true) because both x and y are non-zero
    cout<<"x||y: "<<(x||y)<<"\n"; // returns 1 (true) because at least one of x or y is non-zero
    cout<<"!(x): "<<( !(x) )<<"\n"; // returns 0 (false) because it is negating a non-zero value (which is true)

    return 0;

}