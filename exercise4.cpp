// Using functions to determine uppercase or lowercase characters:
#include <iostream>
using namespace std;

// Uppercase function check:
bool isUppercase(char ch) {
    return (ch >= 'A' && ch <= 'Z'); // Checks if the character is between A and Z
}

// Lowercase function check:
bool isLowercase(char ch) {
    return (ch >= 'a' && ch <= 'z'); // Checks if the character is between a and z
}

int main() {
    char character; // Stores the input character

    cout << "Enter a character: "; // User prompt for the character
    cin >> character;

    if (isUppercase(character)) { // Check if the character is uppercase
        cout << "The character '" << character << "' is an uppercase letter." << endl;
    } else if (isLowercase(character)) { // Check if the character is lowercase
        cout << "The character '" << character << "' is a lowercase letter." << endl;
    } else {
        cout << "The character '" << character << "' is neither an uppercase nor a lowercase letter." << endl;
    }

    return 0;
}