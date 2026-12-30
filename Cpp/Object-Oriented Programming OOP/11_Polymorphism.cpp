#include<iostream>

using namespace std;

// polymorphism

// Polymorphism means "many forms", and it occurs when we have many classes
//  that are related to each other by inheritance.

// As you learned in the Inheritance chapter,
// inheritance lets us inherit attributes
// and methods from another class.
// Polymorphism uses those methods to perform different tasks.
// This allows us to perform a single action in different ways.

// For example, imagine a base class Animal with a method called animalSound().
// Derived classes of Animals could be Pigs, Cats, Dogs, Birds, etc.
// Every animal can "make a sound", but each one sounds different:

// Pig: wee wee
// Dog: bow wow
// Bird: tweet tweet

// Base class
class Animal {
  public:
    void animalSound() {
      cout << "The animal makes a sound \n";
    }
};

// Derived class
class Pig : public Animal {
  public:
    void animalSound() {
      cout << "The pig says: wee wee \n";
    }
};

// Derived class
class Dog : public Animal {
  public:
    void animalSound() {
      cout << "The dog says: bow wow \n";
    }
};

// Why And When To Use "Inheritance" and "Polymorphism"?
// - Inheritance lets you reuse attributes and methods of an existing class when you create a new class.
// - Polymorphism lets related classes share the same method name,
// while each class does the work in its own way.


int main(){
    Animal myAnimal;
    Pig myPig;
    Dog mydog;

    myAnimal.animalSound();
    myPig.animalSound();
    mydog.animalSound();
    
    return 0;

}