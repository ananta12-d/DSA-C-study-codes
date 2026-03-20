#include<iostream>
using namespace std;


//fuctiion to calculate sum of digits of a number
int sum_of_digits(int n){
    int sum = 0;
    while(n>0){
        int digit = n%10;
        sum += digit;
        n=n/10;
    }
    return sum;
}
int main(){
    int n;
    cout<<"Enter a number: ";
    cin>>n;
    cout<<"Sum of the digits of "<< n<< " is " << sum_of_digits(n);
    return 0;
}