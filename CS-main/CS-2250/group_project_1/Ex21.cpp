#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main() {
    int choice;
    double seconds;

    cout << "Select a gas:" << endl;
    cout << "1. Carbon Dioxide" << endl;
    cout << "2. Air" << endl;
    cout << "3. Helium" << endl;
    cout << "4. Hydrogen" << endl;
    cout << "Enter your choice (1-4): ";
    cin >> choice;

    if (choice < 1 || choice > 4) {
        cout << "Invalid choice. Please select 1, 2, 3, or 4." << endl;
        return 0;
    }

    cout << "Enter the number of seconds it took for the sound to travel: ";
    cin >> seconds;
    if (seconds < 0 || seconds > 30) {
        cout << "Invalid time. Do not accept times less than 0 or more than 30 seconds." << endl;
        return 0;
    }

    double speed;
    string medium;
    switch (choice) {
        case 1: speed = 258.0; medium = "Carbon Dioxide"; break;
        case 2: speed = 331.5; medium = "Air"; break;
        case 3: speed = 972.0; medium = "Helium"; break;
        case 4: speed = 1270.0; medium = "Hydrogen"; break;
    }

    double distance = speed * seconds;
    cout << fixed << setprecision(2);
    cout << "The sound traveled through " << medium << "." << endl;
    cout << "The source of the sound was " << distance << " meters away." << endl;

    return 0;
}
