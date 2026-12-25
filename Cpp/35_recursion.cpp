#include<iostream>

using namespace std;

// Recursion is the technique of making a function call itself.

// sum upto n using recursion 
// can add + 1 at time - use recursion

// 1 return 10 + sum(9) <- 45
// 2 return 9 + sum(8) <- 36
// 3 return 8 + sum(7) <- 28
// 4 return 7 + sum(6) <- 21
// 5 return 6 + sum(5) <- 15
// 6 return 5 + sum(4) <- 10
// 7 return 4 + sum(3) <- 6
// 8 return 3 + sum(2) <- 3
// 9 return 2 + sum(1) <- 1
// 10 return 1 + sum(0) // 0
// 11 return 0 

int sum(int n){
    // if(n == 0){
    //     return 0;
    // }
    if(n == 1){
        cout<<"last recursion"<<endl;
        return 1;
    }
    cout<<n<<endl;
    return n + sum(n-1);
}

// factorial using recursion

int fact(int n){
    //base case
    if(n == 0){
        // this we have to handel explicitly
        // because 0! is 1
        return 1;
    }
    if(n <= 2 ){
        return n;
    }
    // cout<<"fact "<<n<<endl; // to check how many recursion it took

    return n*fact(n-1);
}

int main(){
    int n = 5; // n>=0 this should be present
    cout<<"sum upto "<<n<<": "<<sum(n)<<endl;
    cout<<"factorial : "<<fact(n)<<endl;

    return 0;

}