#include<iostream>

using namespace std;
// pure virtual function has no body. Instead, you write = 0 after it:
// A class with at least one pure virtual function is called an abstract class
// Every class that inherits from it must have its own version of the function:
// we cannot create object of abstact class , can only create object of derived class

// An abstract class is not complete, 
// because one of its functions has no body

class Animal {
  public:
    virtual void animalSound() = 0;
};

class Pig : public Animal {
  public:
    void animalSound() override {
      cout << "The pig says: wee wee\n";
    }
};

// abstraction is also a safety check: if Dog class forgot to define animalSound(), it will also be abstract.

// Why Use Abstract Classes?
// An abstract class describes what all the derived classes can do, without saying how


class Dog : public Animal {
  public:
    void animalSound() override {
      cout << "The dog says: bow wow\n";
    }
};

int main(){
    // Animal myAnimal;  // Error: Animal is an abstract class
    Pig myPig;
    Dog myDog;
    myPig.animalSound();
    myDog.animalSound();

    return 0;

}