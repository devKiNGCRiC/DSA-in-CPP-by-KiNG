#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int a = 2;
    float b = 2.8f;
    char c = 'K';
    bool d = true;
    double e = 3.1456172824;

    // print 
    cout << a << endl << b << endl << c << endl << d << endl << fixed << setprecision(8) << e << endl;  
    return 0;
}