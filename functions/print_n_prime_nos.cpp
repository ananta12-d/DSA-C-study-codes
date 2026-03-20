#include<iostream>
using namespace std;

int print_n_prime_nos(int n){
    int count = 0;
    int num = 2; // First prime number
    while(count < n){
        bool is_prime = true;
        for(int i=2; i*i<=num; i++){
            if(num % i == 0){
                is_prime = false;
                break;
            }
        }
        if(is_prime){
            cout<<num<<" ";
            count++;
        }
        num++;
    }
    return 0;
}

int main(){
    int n;
    cout<<"Enter the value of n: ";
    cin>>n;
    cout<<"First "<<n<<" prime numbers are: ";
    print_n_prime_nos(n);
    return 0;
}