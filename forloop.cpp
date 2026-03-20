#include<iostream>
using namespace std;

int main(){
    int sum = 0;
    cout << "Enter a positive integer n: ";
    int n;
    cin >> n;
    for (int i =0; i<=n;i++)
{
        sum += i;
}

    cout << "The sum of first n natural numbers is: " << sum << endl;
    return 0;
}