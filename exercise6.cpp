// Calculating the average of 5 no.s in an array:
#include <iostream>
using namespace std;

int main() {
    double values[5]; // Storing 5 no.s in an array
    double sum = 0.0; // Stores the sum of the numbers and starts at 0

    for (int i = 0; i < 5; i++) { // Loop to get input for the 5 no.s
        cout << "Enter number " << (i + 1) << ": "; // User prompt for each number
        cin >> values[i]; // Store the input in the array
        sum += values[i]; // Add the current number to the sum
    }

    double average = sum / 5; // Calculates the average
    cout << "The average of the numbers is: " << average << endl; // Outputs the average

    return 0;
}