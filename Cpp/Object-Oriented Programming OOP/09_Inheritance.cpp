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

// drived class (child)
class Car:public Vechile{
    public:
    string model = "Mustang";
};

// Multilevel inheritance - a class can be drived from another drived class
// Drived class (grandchild)
class SportsCar:public Car{
    public:
    string model = "fast car";
    void turbo() {
      cout << "Turbo on!\n";
    }
};

// multiple inheritance - one class deriving multiple class
// (one class have many parent class)

class Phone{
    public:
    void call(){
        cout<<"Dialing number 1 2 3 ..."<<endl;
    }
};

class Camera{
    public:
    void phonecamera(){
        cout<<"Capturing photo in 1 2 3.."<<endl;
    }
};

class Video{
    public:
    void videoplayer(){
        cout<<"video player is loading"<<endl;
    }
};

class Smartphone:public Phone,public Camera,public Video{
    public:
    void phonefeature(string model){
        cout<<model<<"phone has listed features"<<endl;
        call();
        phonecamera();
        videoplayer();
    }
};


int main(){
    Car mycar;
    SportsCar mynewcar;
    cout<<"my car brand: "<<mycar.brand<<" my car model: "<<mycar.model<<endl;
    mycar.honk();
    mynewcar.turbo();

    // multiple inheritance
    Smartphone myphone;
    myphone.phonefeature("iphonee");

    return 0;

}