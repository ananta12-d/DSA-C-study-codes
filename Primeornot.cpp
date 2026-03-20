#include<iostream>
using namespace std;
int main(){
    int number;
    cout<< "Enter a number: ";
    cin >> number;
    for(int i =2 ;i*i<=number; i++){
        if(number % i == 0){
            cout<<number<<" is not a prime number"<<endl;
            break;
        }
        else{
            cout<<number<<" is a prime number"<<endl;
            break;
        }
    }
    return 0;
}