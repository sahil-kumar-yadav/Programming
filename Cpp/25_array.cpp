#include<iostream>
#include<string>

using namespace std;
int main(){
    // Arrays are used to store multiple values in a single variable, 
    // instead of declaring separate variables for each value.

    // integer array
    int arr1[5] = {1,2,3,4,5}; // if we are defining and intializing array then we don't need to mention the size of array
    // we just define and insert elements later may be from user , i.e after compilation
    // then we need to define the size of array
    // need loop for accessing the content of array
    cout<<"size of arr1: "<<size(arr1)<<endl;
    for(int i = 0;i<=size(arr1)-1;i++){
        cout<<arr1[i]<<" ";
    }
    cout<<endl;

    // string arr
    string cars[] = {"bmw","omni","bmw","ford"};
    // method 2
    // string cars[5];
    // string cars[];  // Array size is not specified - this will give error
    // cars[0] = "Volvo";
    // cars[1] = "BMW";
    // cars[2] = "Ford";
    // cars[3] = "Mazda";
    // cars[4] = "Tesla";

    for(int i = 0;i<size(cars);i++){
        cout<<cars[i]<<" ";
    }
    cout<<endl;

    return 0;

}