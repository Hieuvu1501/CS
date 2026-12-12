#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main() {
    int choice;
    double distance;

    cout << "Select a medium:" << endl;
    cout << "1. Air" << endl;
    cout << "2. Water" << endl;
    cout << "3. Steel" << endl;
    cout << "Enter your choice (1-3): ";
    cin >> choice;

    if (choice < 1 || choice > 3) {
        cout << "Invalid choice. Please select 1, 2, or 3." << endl;
        return 0;
    }

    cout << "Enter the distance the sound wave will travel (in feet): ";
    cin >> distance;
    if (distance < 0) {
        cout << "Invalid distance. Do not accept distances less than 0." << endl;
        return 0;
    }

    double speed;
    string medium;
    switch (choice) {
        case 1: speed = 1100.0; medium = "Air"; break;
        case 2: speed = 4900.0; medium = "Water"; break;
        case 3: speed = 16400.0; medium = "Steel"; break;
    }

    double time = distance / speed;
    cout << fixed << setprecision(4);
    cout << "The speed of sound through " << medium << " is " << speed << " feet per second." << endl;
    cout << "The time it will take to travel " << distance << " feet is " << time << " seconds." << endl;

    return 0;
}
