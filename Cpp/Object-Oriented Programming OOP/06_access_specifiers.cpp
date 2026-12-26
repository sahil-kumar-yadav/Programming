#include<iostream>

using namespace std;

// Access specifiers control how the members (attributes and methods) of a class can be accessed.
// They help protect data and organize code so that only the right parts can be seen or changed.

// Access Specifiers
// In C++, there are three access specifiers:

// public - members are accessible from outside the class
// private - members cannot be accessed (or viewed) from outside the class
// protected - members cannot be accessed from outside the class, however, they can be accessed in inherited classes.

// Real-Life Example
// Public: Like the front door of your house - anyone can come in.
// Private: Like a locked drawer - only the owner (or trusted friends) can open it.
// Protected: Like a family-only room - children (subclasses) can enter, others cannot.

class Car{
    public:
    int year = 1990;
    string brand = "Generalcar";
    private:
    string challan_amount = "100"; // 0 or 100..
};

int main(){
    Car c;
    // allowed public
    cout<<c.brand<<endl;
    cout<<c.year<<endl;
    
    // private not accessable not allowed outside class
    // cout<<c.challan_amount<<endl;



    return 0;

}