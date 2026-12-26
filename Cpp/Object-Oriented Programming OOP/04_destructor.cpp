#include<iostream>

using namespace std;

// To create a destructor, use the same name as the class, with a tilde ~ in front of it:

class Car{
    public:
    int year;
    string brand;
    Car(){ // runs when oject is created
        year = 1999;
        brand = "bbw";
        cout << "Car object created\n";
    }
    ~Car(){ // run when main function ends
        cout<<"Car Object destroyed"<<endl;
    }
    // It is automatically called when the object is destroyed. You do not call it yourself.
};

// When Is a Destructor Called?
// An object is destroyed when it goes out of scope. For example, an object that is created inside a function is destroyed when the function ends:

void drive() {
  Car myCar;
  cout << "Driving...\n";
}  // myCar is destroyed here

// Why Use a Destructor if it is automatically called ?
// to clean up the memory.The most common job is to free memory that the object created with new.

class Hotel {
  public:
    string* guests;

    Hotel(int rooms) {
      guests = new string[rooms];  // Get memory
      cout << "Rooms ready\n";
    }

    ~Hotel() {
      delete[] guests;  // Free the memory // delete it here itself so u don't forget
      cout << "Memory freed\n";
    }
};

int main(){
    drive();
    cout << "Back home\n";
    Hotel myHotel(3);
    myHotel.guests[0] = "Liam";
    cout << "Guest: " << myHotel.guests[0] << "\n";

    return 0;

}