#include<iostream>
#include<vector>

using namespace std;

// Bubble Sort - O(n^2) Time and O(1) Space
// It is a simple sorting algorithm that repeatedly swaps
// adjacent elements if they are in the wrong order.
// It performs multiple passes through the array,
// and in each pass, the largest unsorted element 
// moves to its correct position at the end.

// After each pass, we ignore the last sorted elements 
// and continue comparing and swapping remaining adjacent pairs.
// After k passes, the last k elements are sorted

void bubbleSort(vector<int> &arr){
    int n = arr.size();

    for(int i = 0;i<n;i++){
        for(int j = i+1;j<n;j++){
            if(arr[i] > arr[j]){ // if we just change the inequality if we do decreasing order
                // swap them
                int temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
            cout<<"i = "<<i<<" j = "<<j<<endl;
        }
    }

}

int main(){
    vector<int> arr = {9,13,4,2,11,89};
    bubbleSort(arr); 
    for (int num : arr)
        cout << num << " ";

    return 0;

}