#include<iostream>
using namespace std;

//copy to the arguments of the function
// Function to demonstrate pass by value
void Modifyvalue(int a , int b){
    a = a + 5;
    b = b + 10;
    cout<<"Inside Modifyvalue function: "<<endl;
}

int main(){
    int x = 10;
    int y = 20;

    cout<<"Before calling Modifyvalue function: "<<endl;
    cout<<"x = "<<x<<", y = "<<y<<endl;

    Modifyvalue(x, y); // Passing by value

    cout<<"After calling Modifyvalue function: "<<endl;
    cout<<"x = "<<x<<", y = "<<y<<endl;

    return 0;
}