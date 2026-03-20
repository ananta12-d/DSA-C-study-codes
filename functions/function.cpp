#include<iostream>
using namespace std;
// Function to calculate the sum of two integers
//Functions are used to modularize code and avoid repetition or redundancy


int sum(int a, int b){
   int s = a + b;
   return s;
}
int minoftwo(int a, int b){
    if(a<b){
        return a;
    }
    else{
        return b;
    }
}
int main(){
    cout<<sum(4,5); 
    cout<<endl;
    cout<<"Minumun = "<<minoftwo(10,5);
    return 0;
}