#include<iostream>

using namespace std;
int main(){
    int myInt;
    float myFloat;
    double myDouble;
    char myChar;

    cout<<sizeof(myInt)<<endl;      // 4
    cout<<sizeof(myFloat)<<endl;    // 4
    cout<<sizeof(myDouble)<<endl;   // 8
    cout<<sizeof(myChar)<<endl;     // 1

    // this memory is created by cpp compiler automatically
    // But when you want to create memory manually while the program is running (for example: based on user input), you need to manage it yourself and clean it up when you're done.
    // Don't forget the memory cleanup

    // In C++, you can use pointers to access and change memory directly.
    // This is powerful, but also risky.
    // If you use a pointer the wrong way, you could accidentally change or damage other parts of your program's memor

    // new and delete keyword

    cout<<"Creating a varible using new keyword"<<endl;
    int* ptr = new int;
    *ptr = 35;
    cout<<*ptr<<endl;
    cout<<"Deleting created ptr using delete keyword"<<endl;
    delete ptr;
    // If you forget to delete memory, your program will still run, but it may use more and more memory over time.
    // This is called a memory leak, and it can slow down or crash your program over time

    // new and delete with arrays
    // we can use new keyword to create dynamic arrays
    // for array use new[] and delete[]
    // Dynamic arrays are useful when you don't know the size of the array in advance -
    // like when the size depends on user input or other values that are not known at the start of the program.

    int numGuests;
    cout<<"How many guest? ";
    cin>>numGuests;

    // check for valid input
    if(numGuests <=0 ){
        cout<<"No guest arrived"<<endl;
        return 0;
    }

    // let say n guest arrived
    // creating memory for n guest
    string* guestNames = new string[numGuests];
    // ignore the left over newline character after reading numguests
    cin.ignore();

    // Why do we need cin.ignore()?
    // When you execute:
    // cin >> numGuests;
    //C++ reads the integer 3, but the Enter key (\n) remains in the input buffer.
    // Your next input operation is:
    // getline(cin, guests[i]);
    // Unlike cin >>, getline() reads everything until it encounters a newline.
    // If you don't use cin.ignore(), the first getline() encounters the leftover newline immediately and reads an empty string

    // Taking guest name as input
    for(int i = 0;i<numGuests;i++){
        cout<<"Enter name for guest "<<i+1<<": ";
        getline(cin,guestNames[i]);
    }

    // printing guest names
    for(int i = 0;i<numGuests;i++){
        cout<<"Welcome! "<<guestNames[i]<<endl;
    }

    // don't forget to delete the memory

    cout<<"All guest checkout, clean the room"<<endl;
    delete[] guestNames; 

    // c++ smart pointer

    return 0;

}