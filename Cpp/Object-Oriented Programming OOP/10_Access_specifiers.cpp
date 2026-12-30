#include<iostream>

using namespace std;

// public (members of a class are accessible from outside the class) 
// private (members can only be accessed within the class).
// protected, is similar to private, but it can also be accessed in the inherited class


// Base class
class Employee{
    protected: // Protected access specifier
    int salary;
};

// Derived class
class Programmer:public Employee{
    public:
    int bonus;
    void setSalary(int s){
        salary = s;
    }
    int getSalary(){
        return salary;
    }
};

int main(){
    Programmer p1;
    p1.setSalary(500000);
    p1.bonus = 15000;
    cout<<"Salary: "<<p1.getSalary()<<endl;
    cout<<"Bouns: "<<p1.bonus<<endl;

    return 0;

}