#include <iostream>
using namespace std;

int main() {
    int num1, num2, num3;
    cout << "Enter three numbers to add : ";
    cin >> num1 >> num2 >> num3;
    int sum = num1 + num2 + num3;
    cout << "The Sum of 3 numbers " << num1 << ", " << num2 << " and " << num3 << " is : " << sum << endl;
    return 0;
}