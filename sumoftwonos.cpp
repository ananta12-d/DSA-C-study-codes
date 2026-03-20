#include <iostream>
using namespace std;

int sumOfTwoNos(int a, int b) {
    return a + b;
}
int main() {
    int num1, num2;
    cout << "Enter two numbers: ";
    cin >> num1 >> num2;

    int sum = sumOfTwoNos(num1, num2);
    cout << "The sum of " << num1 << " and " << num2 << " is: " << sum << endl;

    return 0;
}