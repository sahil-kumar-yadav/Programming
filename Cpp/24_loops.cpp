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
        if(countdown == 2){
            cout<<"Break statement encounter exiting the loop"<<endl;
            break;
        }
        if(countdown == 3){
            cout<<"Countinue statement encountered skipping this count"<<endl;
            continue;
        }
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

    // for each loop
    int arr[] = {1,2,3,4,5};
    cout<<"for each loop on array 1-5"<<endl;
    for(int i : arr){
        cout<<i<<" ";
    }
    cout<<endl;
    cout<<"for each on string"<<endl;
    string word = "hello";
    for(char c : word){
        cout<<c<<"-";
    }
    cout<<endl;
    // string str = "hello how are you";
    // for(string s:str){
    //     cout<<s;
    // }
    cout<<endl;

    
    return 0;

}