#include<iostream>
#include<vector>
using namespace std;
// A vector in C++ is like a resizable array.
int main(){
    // 1. intialize and store
    vector<string> cars = {"Volvo", "BMW", "Ford", "Mazda"};
    // 2. declare and use latter
    vector<string> cars1;

    // vectors are accessed and manipulated same as array
    // advantage over standard array
    // 1.can access first and last element without using index
    cout<<cars.front()<<endl;
    cout<<cars.back()<<endl;
    cout<<cars.at(1)<<endl;

    // 2. can add and remove element to vector dynamically 
    cars.push_back("backpushcar");
    cout<<cars.back()<<endl;
    // cars.push_front(); // not a function

    cars.pop_back();
    cout<<cars.back()<<endl;

    // size of vector
    cout<<cars.size()<<endl;

    // check if vector is empty
    cout<<cars.empty()<<endl;
    
    // vector array in loop
    for(int i = 0;i<cars.size();i++){
        cout<<cars[i]<<" ";
    }


    return 0;

}