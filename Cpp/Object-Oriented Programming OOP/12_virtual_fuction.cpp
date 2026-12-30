#include<iostream>

using namespace std;

// A virtual function is a member function in the base 
// class that can be overridden in derived classes.

// Virtual functions are a key part of polymorphism in C++.
// They let different objects respond differently to the same function call.

// Why Use Virtual Functions?
// Without virtual, C++ decides which function to call based on the pointer type, not the actual object type.

// With virtual, it checks the actual object the pointer is pointing to.

// simple words:
// Without virtual: the base function runs, even if the object is from a child class.
// With virtual: the child's version runs, like you expect

// without virtual keyword

class Animal {
  public:
    void animalSound() {
      cout << "The animal makes a sound\n";
    }
};

class Dog : public Animal {
  public:
    void animalSound() {
      cout << "The dog says: bow wow\n";
    }
};

// with virtual keyword
class Animal1 {
  public:
    virtual void animalSound() {
      cout << "The animal makes a sound\n";
    }
};

class Dog1 : public Animal1 {
  public:
    void animalSound() override {
      cout << "The dog says: bow wow\n";
    }
};

int main(){

    Dog myDog;
    Animal* a = &myDog;  // A pointer to the base class (Animal), pointing to a Dog
    a->animalSound();    // animalSound() is not virtual, so this calls Animal's version

    Dog1 myDog1;
    Animal1* a1 = &myDog1; // Same as (*a).animalSound();
    a1->animalSound(); 

    return 0;

}