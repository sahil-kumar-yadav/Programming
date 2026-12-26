#include<iostream>

using namespace std;

// A constructor is a special method that is automatically called when an object of a class is created.
// To create a constructor, use the same name as the class, followed by parentheses ():

// Constructor Rules
// The constructor has the same name as the class.
// It has no return type (not even void).
// It is usually declared public.
// It is automatically called when an object is created.

class Dog{
    public:
    string name;
    int age;
    string owner;
    Dog(string dogName,int dogAge,string DogOwner){ // constructor can take input
        cout<<"Dog class object created, constructor invoked"<<endl;
        name = dogName;
        age = dogAge;
        owner = DogOwner;
    }
};


// constructor can be written outside
// constructor are used to intialise (setup thing before)

// void Dog::Dog(string dogName,int dogAge,string DogOwner){ 
    // name = dogName;
    // age = dogAge;
    // owner = DogOwner;
// };

int main(){
    cout<<"Main"<<endl;
    // Dog d1;
    Dog d1("tommy",2,"kk");
    cout<<"Dog Name: "<<d1.name<<endl;
    cout<<"Dog Age: "<<d1.age<<endl;
    cout<<"Dog Owner: "<<d1.owner<<endl;

    return 0;

}