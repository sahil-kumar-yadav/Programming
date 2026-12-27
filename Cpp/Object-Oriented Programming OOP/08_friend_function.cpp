#include<iostream>

using namespace std;

// private members of a class can only be 
// accessed using public methods like getters and setters.
// But in some cases, you can use a special function called a friend function to access them directly.

// A friend function is not a member of the class,
// but it is allowed to access the class's private data:

class Employee{
    private:
    int salary;

    public:
    Employee(int s){
        salary = s;
    }

    // Declare friend function
    friend void displaySalary(Employee emp);
};


void displaySalary(Employee emp){
    cout<<"Salary: "<<emp.salary<<endl;
}

// Is a friend function a member function?
// No! It is granting permission.

int main(){
    Employee myEmp(50000);
    displaySalary(myEmp);

    return 0;

}