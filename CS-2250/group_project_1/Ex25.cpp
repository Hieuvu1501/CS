#include <iostream>
#include <iomanip>
#include <string>
#include <cctype>
using namespace std;

int main() {
    char package;
    int minutes;
    string monthName;

    cout << "Enter the month name (e.g., January): ";
    cin >> monthName;

    int maxMinutes;
    if (monthName == "January" || monthName == "january") maxMinutes = 744 * 60;
    else if (monthName == "February" || monthName == "february") maxMinutes = 672 * 60;
    else if (monthName == "March" || monthName == "march") maxMinutes = 744 * 60;
    else if (monthName == "April" || monthName == "april") maxMinutes = 720 * 60;
    else if (monthName == "May" || monthName == "may") maxMinutes = 744 * 60;
    else if (monthName == "June" || monthName == "june") maxMinutes = 720 * 60;
    else if (monthName == "July" || monthName == "july") maxMinutes = 744 * 60;
    else if (monthName == "August" || monthName == "august") maxMinutes = 744 * 60;
    else if (monthName == "September" || monthName == "september") maxMinutes = 720 * 60;
    else if (monthName == "October" || monthName == "october") maxMinutes = 744 * 60;
    else if (monthName == "November" || monthName == "november") maxMinutes = 720 * 60;
    else if (monthName == "December" || monthName == "december") maxMinutes = 744 * 60;
    else {
        cout << "Invalid month name." << endl;
        return 0;
    }

    cout << "Select a package (A, B, or C): ";
    cin >> package;
    package = toupper(package);
    if (package != 'A' && package != 'B' && package != 'C') {
        cout << "Invalid package. Please select A, B, or C." << endl;
        return 0;
    }

    if (package != 'C') {
        cout << "Enter the number of minutes used: ";
        cin >> minutes;
        if (minutes < 0 || minutes > maxMinutes) {
            cout << "Invalid minutes. Must be between 0 and " << maxMinutes
                 << " for " << monthName << "." << endl;
            return 0;
        }
    } else {
        minutes = 0;
    }

    double billA, billB, billC;
    if (minutes > 450)
        billA = 39.99 + (minutes - 450) * 0.45;
    else
        billA = 39.99;

    if (minutes > 900)
        billB = 59.99 + (minutes - 900) * 0.40;
    else
        billB = 59.99;

    billC = 69.99;

    double bill;
    if (package == 'A') bill = billA;
    else if (package == 'B') bill = billB;
    else bill = billC;

    cout << fixed << setprecision(2);
    cout << endl;
    cout << "Month: " << monthName << endl;
    cout << "Package: " << package << endl;
    cout << "Total amount due: $" << bill << endl;

    if (package == 'A') {
        if (billB < billA)
            cout << "You would save $" << (billA - billB) << " if you purchased Package B." << endl;
        if (billC < billA)
            cout << "You would save $" << (billA - billC) << " if you purchased Package C." << endl;
    } else if (package == 'B') {
        if (billC < billB)
            cout << "You would save $" << (billB - billC) << " if you purchased Package C." << endl;
    }

    return 0;
}
