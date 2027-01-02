#include<iostream>
#include<vector>
using namespace std;

//Given an arr[] of elements of size n, find the largest element in the array.

int largest(vector<int>arr){
    int max = arr[0];
    for(int i = 0;i<arr.size();i++){
        if(max<arr[i]){
            max = arr[i];
        }
    }
    return max;
}
int main(){
    vector<int> arr = {20, 10, 20, 4, 100};
    cout << largest(arr);
    

    return 0;

}