#include<iostream>
using namespace std;

int decimal_to_binary(int num){
    int binary = 0;
    int place = 1;
    while(num > 0){
        int rem = num % 2;
        binary += rem * place;
        num = num / 2;
        place = place * 10;
    }
    return binary;
}
int main(){
    int n;
    cout << " Enter a decimal number: ";
    cin >> n;
    int binary_representation = decimal_to_binary(n);
    cout << " Binary representation is: " << binary_representation << endl;
    return 0;
}