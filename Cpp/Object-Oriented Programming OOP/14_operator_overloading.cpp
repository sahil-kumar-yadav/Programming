#include<iostream>

using namespace std;

// we know tha + operator do addition for interger and concatination for string

// With operator overloading, we can decide what an operator does for objects of our class

// Example: + operator is overloaded to add two Number objects.

// Syntax of Operator Overloading
// return_type operator symbol(parameters) {
//     // function body
// }

// Operators That Can Be Overloaded
// Most C++ operators can be overloaded for user-defined types, including:

// Arithmetic: +, -, *, /, %
// Relational: ==, !=, <, >, <=, >=
// Logical: &&, ||, !
// Bitwise: &, |, ^, ~, <<, >>
// Assignment: =, +=, -=, *=, /=
// Increment/Decrement: ++, --
// Other: [], (), ->, ->*, new, delete

// Operators That Cannot Be Overloaded
// Some operators have fixed language-level behavior and cannot be customized through operator overloading.

// Scope resolution: ::
// Member access: .
// Pointer-to-member access: .*
// Conditional operator: ?:
// Size-of operator: sizeof
// Runtime type information operator: typeid

class Number{
    public:
    int value;

    Number(int v){
        value = v;
    }

    // Overloding + operator
    Number operator+(Number n){
        return Number(value+n.value);
    }

    void display(){
        cout<<value<<endl;
    }
};

int main(){
    Number n1(5),n2(10);
    Number n3 = n1+n2;
    n3.display();

    return 0;

}