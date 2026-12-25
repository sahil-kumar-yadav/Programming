#include<iostream>

// Structures (also called structs) are a way to group several related variables into one place.

using namespace std;

struct {        // structure declaration
    int myNum;  // Member (int variable)
    string myString; // Member (string variable)
}mystruct1,mystruct2,mystruct3; // Structe varible with name mystructure

// myStructure.myNum = 1;
// myStructure.myString = "Hello World!";

struct{
    string brand;
    string model;
    int year;
}mycar1,mycar2;

// mycar1.brand = 'BMW';
// mycar1.model = 'X5';
// mycar1.year = 1919;

// Named structures
struct car{ // This structure is now named "car"
    string brand;
    string model;
    int year;
};

int main(){
    car mycar1,mycar2;

    mycar1.brand = "Bwn";
    mycar1.model = "x5";
    mycar1.year = 1991;

    mycar2.brand = "Ford";
    mycar2.model = "Mustang";
    mycar2.year = 1991;

    cout<<mycar1.brand<<" "<<mycar1.model<<" "<<mycar1.year<<endl;
    cout<<mycar1.brand<<" "<<mycar2.model<<" "<<mycar2.year<<endl;

    return 0;

}