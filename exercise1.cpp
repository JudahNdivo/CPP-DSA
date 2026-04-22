// Converting Days into Seconds:
#include <iostream>
using namespace std;

int main() {
    int days; //Stores the number of days

    cout << "Enter the number of days: "; //User prompt for the days
    cin >> days;

    int seconds = days * 24 * 60 * 60; //Calculates the number of seconds in the given days
    cout << "The number of seconds in " << days << " days is: " << seconds << endl; //Outputs the result

    return 0;
}
