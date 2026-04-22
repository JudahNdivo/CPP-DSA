// Pseudocode Implementation:
#include <iostream>
using namespace std;

int main() {
    double x = 0.0;
    double y = 20.0;

    do {
        cout << "x: " << x << ", y: " << y << endl; // Output the current values of x and y
        y -= 4.0; // Decrement y by 4.0
        x += 2.0 / y; // Increment x by 2.0 / y
    } while (y > 5.0); // Continue the loop while y is greater than 5.0
}