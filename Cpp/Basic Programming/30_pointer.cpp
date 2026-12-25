#include<iostream>
#include<string>

using namespace std;
// pointer is a varible that stores memory address
int main(){
    int num = 10;
    // int numAdress= &num; // error
    // cout<<numAdress<<endl; // invalid conversion from 'int*' to 'int'
    int *ptr = &num;
    int* ptr2 = &num; // this declaration is prefered as it shows data is int* type
    cout<<"ptr: "<<ptr<<endl; // 0x45527ffcb4
    cout<<"&num: "<<&num<<endl; // 0x45527ffcb4 both are same

    // derefrencing
    cout<<"*ptr: "<<*ptr<<endl; // gives value of varible to which pointer is pointing to

    // can update the value of variable through pointers
    cout<<"value of num and *ptr "<<num<<" "<<*ptr<<endl;
    *ptr = 20;
    cout<<"value of num and *ptr after pointer update "<<num<<" "<<*ptr<<endl;

    // pointer for other data type
    string str = "hello";
    string *stringptr = &str; 
    cout<<stringptr<<endl;
    cout<<*stringptr<<endl;
    // while creating(intializing ) use * and &(refrence operator)
    // if need address directly use pointer name
    // if need data that pointer is pointing to , use * derefrence operator


    

    return 0;

}