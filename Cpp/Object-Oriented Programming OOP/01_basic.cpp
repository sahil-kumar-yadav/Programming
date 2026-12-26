#include<iostream>

using namespace std;
// Object-oriented programming is about creating "objects",
// which can hold data and functions that work on that data.

// Advantages of OOP
// OOP provides a clear structure to programs
// Makes code easier to maintain, reuse, and debug
// Helps keep your code DRY (Don't Repeat Yourself)
// Makes it possible to create full reusable applications with less code and shorter development time

// class and object
// A class is a user-defined with object as its varible
// A class defines what an object should look like,
// and an object is created based on that class
// example class - car object - Volvo, Audi, Toyota

// Procedural vs Object-Oriented Programming
// In procedural programming, the code is organized around functions. In object-oriented programming, the code is organized around objects.

// Attributes(variables) and methods(functions)
// In C++, you can use classes and objects 
// to describe things, together with their attributes and methods
// Ex Car is object
// its attribute are color,brand ,model,year ,etc
// its methods are drive and break, open window close window etc


// creating a class
class Carclass{ // first Letter of class Name should be capital
    public: // access specifier (who can use this class attributes , by defult private (if we don't mention))
        int year ; // attribute
        string brand; // attribute

    void milage(int i){ // class method
        // some processing 
        // output
        cout<<"car "<<i<<" milage is 20km"<<endl;
    }
    void color(int i);
};

// declaring class method outside the class
// :: symbol is know as the scope resolution operator
void Carclass::color(int i){
    cout<<i<<" car color is Blue"<<endl;
}
int main(){
    cout<<"baisc about POP and OOP"<<endl;
    // creating obeject of Carclass
    Carclass car1 = {1999,"BMW"};
    Carclass car2;
    car2.brand = "Omni";
    car2.year = 1998;

    cout<<"Car 1 brand: "<<car1.brand<<" ,manufacture year: "<<car1.year<<endl;
    car1.milage(1);
    car1.color(1);
    cout<<"Car 2 brand: "<<car2.brand<<" ,manufacture year: "<<car2.year<<endl;
    car1.milage(2);
    car1.color(2);
    
    return 0;

}