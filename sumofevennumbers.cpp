#include<iostream>
using namespace std;
int main(){
   int sum = 0;
   int n;
   cout << "Enter a positive number: ";
   cin >> n;
   for(int i=0; i<=n; i++){
    if(i%2 == 0){
    sum += i;
    cout<< "All even numbers are: " << i << endl;
    }
    
   }
   cout << "The sum of even numbers up to " << n << " is: " << sum << endl;
    return 0;
}