#include<iostream>

using namespace std;

class Car{
    public:
    int year;
    string brand;
    // Car(int caryear,string carbrand)// instead of caryear we can use same variable name
    Car(string brand,int year){
        this->brand = brand; // this points to the current 
        this->year = year; 

        // since this is a pointer, we can use this syntax also
        (*this).brand = brand;
    }
};
int main(){
    Car myCar("Ford", 1969);
    cout << myCar.brand << " " << myCar.year;

    return 0;

}