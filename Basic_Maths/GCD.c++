#include <iostream>
using namespace std;
int gcd(int x, int y) {
    while (x > 0 && y > 0) {
        if (x > y) {
            x = x % y;
        } else {
            y = y % x;
        }
    }
    // The GCD is the non-zero value after the loop
    if (x == 0) {
        return y;
    } else {
        return x;
    }
}

int main() {
    int a, b;
    cout << "Enter a number : ";
    cin >> a;
    cout << "Enter another number : ";
    cin >> b;
    
    // Call the gcd function and store its returned value
    int result = gcd(a, b);
    
    // Print the result
    cout << "The GCD is: " << result << endl;
    
    return 0;
}