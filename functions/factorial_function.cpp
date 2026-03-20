#include<iostream>
using namespace std;

int fact(int n)
{
    int fact = 1;
    for (int i = 1; i <= n; i++)
    {
        fact = fact * i;
    }
    return fact;
}

void fun()
{
    int x=25;
    cout<<"Value of x is "<<x<<endl;
}
int main()
{
     int number;
     cout<<"Enter a number : ";
        cin>>number;
        cout<<"Factorial of "<<number<<" is "<<fact(number);
}