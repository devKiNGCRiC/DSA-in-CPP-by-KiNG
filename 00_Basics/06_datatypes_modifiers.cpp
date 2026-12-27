#include <iostream>
using namespace std;

int main() {
    long int number = 2806200482;
    int number_int = number;
    // print
    cout << number << endl << number_int << endl; 
    // sizeof
    cout << sizeof(number) << endl << sizeof(number_int) << endl << sizeof(short int) << endl;
    return 0;
}