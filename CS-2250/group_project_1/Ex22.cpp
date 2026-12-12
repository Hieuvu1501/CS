#include <iostream>
#include <string>
using namespace std;

int main() {
    double temp;
    cout << "Enter a temperature (in Fahrenheit): ";
    cin >> temp;

    string names[] = {"Ethyl alcohol", "Mercury", "Oxygen", "Water"};
    double freezing[] = {-173, -38, -362, 32};
    double boiling[] = {172, 676, -306, 212};

    cout << endl;
    bool foundFreeze = false, foundBoil = false;
    cout << "At " << temp << " degrees Fahrenheit:" << endl;
    cout << "Substances that will freeze: ";
    for (int i = 0; i < 4; i++) {
        if (temp <= freezing[i]) {
            if (foundFreeze) cout << ", ";
            cout << names[i];
            foundFreeze = true;
        }
    }
    if (!foundFreeze) cout << "None";
    cout << endl;

    cout << "Substances that will boil: ";
    for (int i = 0; i < 4; i++) {
        if (temp >= boiling[i]) {
            if (foundBoil) cout << ", ";
            cout << names[i];
            foundBoil = true;
        }
    }
    if (!foundBoil) cout << "None";
    cout << endl;

    return 0;
}
