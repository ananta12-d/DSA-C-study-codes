#include<iostream>
using namespace std;
int main(){
    int n , evenSum= 0;
    cout << "Enter the range: ";
    cin >> n;
    // for(int i = 1; i <= n; i++)
    // {
    //     if(i % 2 != 0)
    //     {
    //        EvenSumum += i;
    //     }
    //     cout<<endl;
    // }
    //while loop
    int i=1;
    while(i <=n )
    {
        if(i % 2 == 0)
        {
        evenSum += i;
        }
        i++;
    }
    cout<<" Sum of Odd no is  " <<evenSum<<endl;
    return 0; 
}