#include<iostream>

using namespace std;

// Function overloading allows multiple functions to have the same name,
// as long as their parameters are different in type or number:

// int add(int &x,int &y){ //  3,4 are temporary value so they cannot be pass as refrence , // we need variable 
//     return x+y;
// }

int add(int x,int y){
    return x+y;
}
double add(double x,double y){
    return x+y;
}

int add(int x,int y,int z){
    return x+y+z;
}

int main(){ 

    // type 1 : function overloading by different input and return type
    cout<<"3 + 4 = "<<add(3,4)<<endl; //  3,4 are temporary value so they cannot be pass as refrence , // we need variable 
    cout<<"3.2 + 4.2 = "<<add(3.2,4.2)<<endl;

    // type 2 : function overloading by different number of input eg f(1,2) f(1,2,3)
    cout<<"3 + 4 = "<<add(3,4)<<endl; 
    cout<<"3 + 4 + 5 = "<<add(3,4,5)<<endl; 

    return 0;

}