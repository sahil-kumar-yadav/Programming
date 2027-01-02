#include<iostream>
#include<vector>
using namespace std;

//Given an arr[] of elements of size n, find the second largest element in the array.

int SecondLargest(vector<int>arr){
    int largest = arr[0];
    int secondLargest = arr[0];

    // method 1 - traverse array 2 times
    for(int i = 0;i<arr.size();i++){
        if(largest<arr[i]){
            largest = arr[i];
        }
    }
    for(int i = 0;i<arr.size();i++){
        if(secondLargest <arr[i] && arr[i] != largest){
            secondLargest = arr[i];
        }
    }

    // traverse array once
    int secondlargest = -1;
    int Largest = arr[0];
    for(int i = 0;i<arr.size();i++){
        if(Largest < arr[i]){
            Largest = arr[i];
        }
        else if(Largest != arr[i] && secondlargest < arr[i]){
            secondlargest = arr[i];
        }
    }

    // return secondLargest; 
    return secondlargest; 
}
int main(){
    vector<int> arr = {12, 35, 1, 10, 34, 1};
    cout << SecondLargest(arr);
    

    return 0;

}