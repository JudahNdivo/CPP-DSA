// Calculating the volume of a sphere:
#include <iostream>
#include <cmath> // for the power (pow) function 
using namespace std;

int main() {
    double radius, volume;
    const double pi = 3.14;
    cout << "Enter the radius of the sphere: "; // User prompt for the radius
    cin >> radius;

    volume = (4.0 / 3.0) * pi * pow(radius, 3); // Calculates the volume of the sphere using the formula V = (4/3) * 22/7 * r^3
    cout << "The volume of the sphere is: " << volume << endl; // Outputs the result
    return 0;
}