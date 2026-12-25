#include<iostream>

// An enum is a special type that represents a group of constants (unchangeable values).
// It is not required to use uppercase, but often considered as good practice.
// num is short for "enumerations", which means "specifically listed".
// By default enum values start from 0,1,2

// Why And When To Use Enums?
// Enums are used to give names to constants,
// which makes the code easier to read and maintain.
// Use enums when you have values that you
// know aren't going to change, like month days, days, colors, deck of cards, etc.



enum Level {
    LOW,MEDIUM,HIGH // Note that the last item does not need a comma.
};

enum LevelManual{
    Low  = 25,
    Medium = 50,
    High = 75
};
enum LevelManual1{
    Low1  = 5,
    Medium1, // now it has value 6 but we should give different name
    High1 // value 7
};

using namespace std;
int main(){
    enum Level myvar = MEDIUM;
    cout<<myvar<<endl;
    enum LevelManual myvar2 = Medium;
    cout<<myvar2<<endl;

    return 0;

}