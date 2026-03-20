#include<iostream>
using namespace std;

int binary_to_decimal(int binary){
    int decimal = 0;
    int place = 1;

    while(binary > 0){
        int rem = binary % 10;
        decimal += rem *place;
        binary /= 10;
        place *= 2;
    }
    return decimal;
}

int main(){
    int n;
    cout<<"Enter a binary number:";
    cin >> n;

    cout << " Decimal representation is: " << binary_to_decimal(n) << endl;
    return 0;
}