#include<iostream>
using namespace std;
int main()
{
    //logic is why not we will take 2 to n-1 range 
    //n % i == 0 will be the condition
    //for better optimization i * i <= n
    int n;
    cout<< "Enter a number you want to check: ";
    cin >> n;

    bool isPrime = true;
    for(int i = 2; i * i <= n; i++)
    {
        if (n% i == 0){
            isPrime = false;
            break;
        }
    }

    if(isPrime == true)
    {
        cout<<" its a prime number";
    }
    else{
        cout<< "Its a non prime number";
    }
    return 0;
}