#include<iostream>

using namespace std;
// A function is a block of code which only runs when it is called.

// syntax 
// returntype  functionName(inputs parameter){
//     // funtion process
//     return value;
// }

void greetFunction(){
    cout<<"Hello! Good Day"<<endl;
}

// with parameters

void stringfunction(string str){
    cout<<"Hello Mr. "<<str<<endl;
}

// default parameter
void stringfxn(string country = "India"){
    cout<<country<<endl;
}

// function with return type
int sum(int a,int b){
    return a+b;
}

// function with pass by reference
void passByReferencefxn(int &value){
    value  = value*2;
}

// function with array as input
void printArray(int arr[4],int sizearr){
    cout<<"Printing array"<<endl;
    for(int i = 0;i<sizearr;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}

// function with array as input and pass by reference
void modifyArray(int (&arr)[4],int sizearr){ // parentheses around (&arr) are mandatory
    cout<<"Array is being multipled by 2"<<endl;
    for(int i = 0;i<sizearr;i++){
        arr[i] = 2*arr[i];
    }
}

// structure to a function

struct Car{ // use capital letter
    string brand;
    int model;
};

void cardeekho(Car carinfo){
    cout<<"Printing car details"<<endl;
    cout<<"brand: "<<carinfo.brand<<endl;
    cout<<"model: "<<carinfo.model<<endl;
}

void carmodify(Car &carvala){
    carvala.brand = "omni with black film";
    carvala.model = 911;
}

int main(){
    // 
    // greetFunction();

    stringfunction("Jhon wick");
    stringfunction("Jhon cena");
    stringfxn(); // no parameter passed
    cout<<"sum of 2 and 3: "<<sum(2,3)<<endl;
    int points = 100;
    cout<<"Point before pass by reference fxn "<<points<<endl;
    passByReferencefxn(points);
    cout<<"Points after pass by reference fxn "<<points<<endl; // doubled

    int array[] = {1,3,4,6};
    int arraysize = size(array);
    cout<<arraysize<<endl;
    printArray(array,arraysize); 
    cout<<"modifying array by passing it to function"<<endl;
    modifyArray(array,arraysize);
    printArray(array,arraysize);

    // create stuct variable
    Car mycar;
    Car mycar2 = {"Omni",2029};
    mycar.brand = "BMW";
    mycar.model = 1992;
    cardeekho(mycar);
    cardeekho(mycar2);

    // struct pass by reference
    cout<<"modifying car by pass by reference"<<endl;
    carmodify(mycar2);
    cardeekho(mycar2);
    

    return 0;

}