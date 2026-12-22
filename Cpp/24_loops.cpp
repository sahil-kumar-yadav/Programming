#include<iostream>

using namespace std;
int main(){
    // while loop
    int countdown = 5;
    cout<<countdown<<endl;
    cout<<"Entring while loop"<<endl;
    while(countdown>0){
        cout<<countdown<<" ";
        countdown--;
    }
    cout<<endl;
    cout<<"end of while loop"<<endl;

    // do while loop
    int number = 10;
    do{
        cout<<"Enter a number between 1 and 10: "<<endl;
        // cin>>number;
        cout<<"Entered number is:"<<number<<endl;
        // if user doesn't write correct number we can ask him again
    } while(number>10);

    cout<<"exiting do while loop"<<endl;

    // for loop
    cout<<"Entring for loop"<<endl;
    for(int i = 1;i<=5;i++){
        cout<<i<<" ";
    }
    cout<<endl;
    cout<<"exited for loop"<<endl;

    
    return 0;

}