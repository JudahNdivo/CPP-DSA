// Using functions to compute area and perimeter of a square:
#include <iostream>
using namespace std;

// Area of a square function:
double areaOfSquare(double side) {
    return side * side; // Area = side^2
}

// Perimeter of a square function:
double perimeterOfSquare(double side) {
    return side * 4; // Perimeter = side * 4
}

int main() {
    double side; 

    cout << "Enter the length of the side of the square: "; // User prompt for the side length
    cin >> side;

    double area = areaOfSquare(side); // Calculate area using the function
    double perimeter = perimeterOfSquare(side); // Calculate perimeter using the function

    cout << "The area of the square is: " << area << endl; // Output the area
    cout << "The perimeter of the square is: " << perimeter << endl; // Output the perimeter

    return 0;
}