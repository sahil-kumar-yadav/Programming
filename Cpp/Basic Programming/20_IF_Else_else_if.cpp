#include<iostream>

// comparison conditions 
// Less than: a < b
// Less than or equal to: a <= b
// Greater than: a > b
// Greater than or equal to: a >= b
// Equal to: a == b
// Not equal to: a != b

using namespace std;
int main(){
    int age = 90;
    cout<<"age:"<<age<<endl;
    if(age<18){
        cout<<"You cannot vole you are below 18"<<endl;
    }
    else if(age >=18 && age<=60){
        cout<<"Yes you can vote"<<endl;
    }
    else{
        cout<<"You are above 60 hurray!!"<<endl;
    }

    return 0;

}