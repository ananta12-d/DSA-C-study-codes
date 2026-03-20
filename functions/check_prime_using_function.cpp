#include<iostream>
using namespace std;


int prime_or_not(int num){
for(int i =2 ;i*i<=num; i++){
        if(num % i == 0){
            cout<<num<<" is not a prime number"<<endl;
            return num;
        }
        else{
            cout<<num<<" is a prime number"<<endl;
            return num;
        }
    }
    return 1;
}

int main(){
    int number;
    cout<< "Enter a number: ";
    cin >> number;
    cout << " number is "<<  prime_or_not(number);

    return 0;
}