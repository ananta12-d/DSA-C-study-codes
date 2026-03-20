#include<iostream>
using namespace std;

int fibonnaci_of_num(int num){
    int a = 0, b = 1;
    int next = 0;
    for(int i = 0; i< num; i++)
    {
        if(i==0){
            cout<<a<<" ";
            continue;
        }
        if(i == 1){
            cout<<b<<" ";
            continue;
        }
        next = a+b;
        a= b;
        b=next;
        cout << next<<" ";
    }
    return next;
}


int main(){

int n;
cout<<" Enter a number: ";
cin >> n;
cout<<" Fibonnaci series upto n terms is : ";
fibonnaci_of_num(n);
return 0;

}