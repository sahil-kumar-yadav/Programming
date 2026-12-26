#include<iostream>

using namespace std;
// In C++, you can have more than one constructor in the same class. 
// This is called constructor overloading.

// Each constructor must have a different number or type of parameters, so the compiler knows which one to use when you create an object.


class Car{
    public:
    string brand;
    string year;
    Car(){
        // unidentified car
        brand = "unknown";
        year = "unknown";
    } // here if we apply ; or not doesn't matter
    
    // constructor overloaded
    Car(string carbrand,string caryear){
        brand = carbrand;
        year = caryear;
    }

};
int main(){
    Car car1;
    Car car2("BMW", "X5");
    Car car3("Ford", "Mustang");

    cout << "      " << "Brand   " << " " << "Year" << "\n";
    cout << "Car1: " << car1.brand << " " << car1.year << "\n";
    cout << "Car2: " << car2.brand << " " << car2.year << "\n";
    cout << "Car3: " << car3.brand << " " << car3.year<<endl;

    return 0;

}