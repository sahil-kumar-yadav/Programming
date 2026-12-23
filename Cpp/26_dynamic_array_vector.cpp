#include<iostream>
#include<vector>

using namespace std;
int main(){
    vector<string>cars = {"Volvo","BMW","Ford"};
    cars.push_back("Tesla");
    for(string str:cars){
        cout<<str<<" ";
    }

    return 0;

}