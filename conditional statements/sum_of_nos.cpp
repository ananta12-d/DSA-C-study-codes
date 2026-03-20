#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<" Enter the range :";
    cin>>n;
    int sum = 0;
    // for(int i=1; i<=n;i++){
    //     sum += i;
    // }
    //while loop execution
    int i = 1;
    while(i <=n){
        sum += i;
        i++;
    }
    cout<<"the sum value is :\t"<< sum;
    return 0;
}