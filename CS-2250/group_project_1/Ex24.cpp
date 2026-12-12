#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main() {
    double time;
    int minutes;

    cout << "Enter the starting time of the call (HH.MM): ";
    cin >> time;

    int hours = static_cast<int>(time);
    double fractional = time - static_cast<int>(time);
    int mins = static_cast<int>(round(fractional * 100));

    if (hours < 0 || hours > 23 || mins > 59) {
        cout << "Invalid time. Time must be between 00.00 and 23.59." << endl;
        return 0;
    }

    cout << "Enter the number of minutes of the call: ";
    cin >> minutes;
    if (minutes <= 0) {
        cout << "Invalid number of minutes." << endl;
        return 0;
    }

    double totalTime = hours * 100 + mins;
    double rate;
    if (totalTime <= 659) {
        rate = 0.05;
    } 
    else if (totalTime <= 1900) {
        rate = 0.45;
    } 
    else {
        rate = 0.20;
    }

    double charges = rate * minutes;
    cout << fixed << setprecision(2);
    cout << "The charges for the call are: $" << charges << endl;

    return 0;
}
