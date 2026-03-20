#include<iostream>
using namespace std;
int main(){
    int n;
    int sum = 0;

    cout << "Enter a positive number : ";
    cin >> n;

    while(n >= 0){
        if(n % 2 != 0){
            sum += n;
            cout << "Odd number: " << n << endl;
        }
        n--;
    }
    cout << "The sum of odd numbers is: " << sum << endl;
    return 0;
}