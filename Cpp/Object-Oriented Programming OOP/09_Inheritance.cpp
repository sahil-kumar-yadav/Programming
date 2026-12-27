#include<iostream>

using namespace std;

// Inheritance allows one class to reuse attributes and methods from another class. 
// It helps you write cleaner, more efficient code by avoiding duplication.


// We group the "inheritance concept" into two categories:

// derived class (child) - the class that inherits from another class
// base class (parent) - the class being inherited from

// To inherit from a class, use the : symbol.

class Vechile{
    public:
    string brand = "Ford";
    void honk(){
        cout<<"Tuut, tuut!";
    }
};

// reuse attributes and methods of an existing class

class Car:public Vechile{
    public:
    string model = "Mustang";
};


int main(){
    Car mycar;
    cout<<"my car brand: "<<mycar.brand<<" my car model: "<<mycar.model<<endl;
    mycar.honk();

    return 0;

}