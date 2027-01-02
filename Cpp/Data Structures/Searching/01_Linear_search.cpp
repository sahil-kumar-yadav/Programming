#include<iostream>

using namespace std;
int main(){
    int arr[] = {3,2,1,21,32,4,512,11,111,232,442};

    int target = 232;
    int n = sizeof(arr)/sizeof(arr[0]);
    cout<<"size of array "<<n<<endl;
    for(int i = 0;i<n;i++){
        if(arr[i] == target){
            cout<<target<<" found"<<endl;
            break;
        }
        else if(i == n-1){
            if(arr[i] != target){
                cout<<target<<"target not found"<<endl;
            }
        }
    }
    cout<<"Linear search completed"<<endl;

    return 0;

}