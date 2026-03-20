#include<iostream>
using namespace std;


int factorial(int num){
    int fact = 1;
    for(int i=1; i<=num; i++){
        fact *= i;
    }
    return fact;
}

int binomial_coefficient(int n, int r){
    return factorial(n) / (factorial(r) * factorial(n - r));
}

int main(){
    int n, r;
    cout<<"Enter n and r: ";
    cin>>n>>r;

    int result = binomial_coefficient(n, r);
    cout<<"Binomial Coefficient C("<<n<<","<<r<<") = "<<result<<endl;

    return 0;
}