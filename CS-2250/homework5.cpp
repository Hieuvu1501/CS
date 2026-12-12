#include <iostream>
#include <iomanip>
#include <string>
#include <cmath>
using namespace std;

void Ex19() {
    double wavelength;
    cout << "Enter the wavelength of the electromagnetic wave in meters: ";
    cin >> wavelength;
    if (wavelength <= 0) {
        cout << "Invalid wavelength. Must be greater than 0." << endl;
    } else if (wavelength >= 1e-2) {
        cout << "Radio Waves" << endl;
    } else if (wavelength >= 1e-3) {
        cout << "Microwaves" << endl;
    } else if (wavelength >= 7e-7) {
        cout << "Infrared" << endl;
    } else if (wavelength >= 4e-7) {
        cout << "Visible Light" << endl;
    } else if (wavelength >= 1e-8) {
        cout << "Ultraviolet" << endl;
    } else if (wavelength >= 1e-11) {
        cout << "X Rays" << endl;
    } else {
        cout << "Gamma Rays" << endl;
    }
}

void Ex20() {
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
        return;
    }
    cout << "Enter the distance the sound wave will travel (in feet): ";
    cin >> distance;
    if (distance < 0) {
        cout << "Invalid distance. Do not accept distances less than 0." << endl;
        return;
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
}

void Ex21() {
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
        return;
    }
    cout << "Enter the number of seconds it took for the sound to travel: ";
    cin >> seconds;
    if (seconds < 0 || seconds > 30) {
        cout << "Invalid time. Do not accept times less than 0 or more than 30 seconds." << endl;
        return;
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
}

void Ex22() {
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
}

void Ex23() {
    int choice;
    const double PI = 3.14159;
    cout << "Geometry Calculator" << endl << endl;
    cout << "   1. Calculate the Area of a Circle" << endl;
    cout << "   2. Calculate the Area of a Rectangle" << endl;
    cout << "   3. Calculate the Area of a Triangle" << endl;
    cout << "   4. Quit" << endl << endl;
    cout << "   Enter your choice (1-4): ";
    cin >> choice;
    if (choice < 1 || choice > 4) {
        cout << "Invalid choice. Please enter 1, 2, 3, or 4." << endl;
        return;
    }
    if (choice == 4) {
        cout << "Goodbye!" << endl;
        return;
    }
    double area;
    if (choice == 1) {
        double radius;
        cout << "Enter the radius of the circle: ";
        cin >> radius;
        if (radius < 0) {
            cout << "Error: Do not accept negative values for the radius." << endl;
            return;
        }
        area = PI * radius * radius;
        cout << "The area of the circle is " << area << endl;
    } else if (choice == 2) {
        double length, width;
        cout << "Enter the length of the rectangle: ";
        cin >> length;
        cout << "Enter the width of the rectangle: ";
        cin >> width;
        if (length < 0 || width < 0) {
            cout << "Error: Do not accept negative values for length or width." << endl;
            return;
        }
        area = length * width;
        cout << "The area of the rectangle is " << area << endl;
    } else if (choice == 3) {
        double base, height;
        cout << "Enter the base of the triangle: ";
        cin >> base;
        cout << "Enter the height of the triangle: ";
        cin >> height;
        if (base < 0 || height < 0) {
            cout << "Error: Do not accept negative values for base or height." << endl;
            return;
        }
        area = base * height * 0.5;
        cout << "The area of the triangle is " << area << endl;
    }
}

void Ex24() {
    double time;
    int minutes;
    cout << "Enter the starting time of the call (HH.MM): ";
    cin >> time;
    int hours = static_cast<int>(time);
    double fractional = time - static_cast<int>(time);
    int mins = static_cast<int>(round(fractional * 100));
    if (hours < 0 || hours > 23 || mins > 59) {
        cout << "Invalid time. Time must be between 00.00 and 23.59." << endl;
        return;
    }
    cout << "Enter the number of minutes of the call: ";
    cin >> minutes;
    if (minutes <= 0) {
        cout << "Invalid number of minutes." << endl;
        return;
    }
    double totalTime = hours * 100 + mins;
    double rate;
    if (totalTime <= 659) {          
        rate = 0.05;
    } else if (totalTime <= 1900) {  
        rate = 0.45;
    } else {                         
        rate = 0.20;
    }
    double charges = rate * minutes;
    cout << fixed << setprecision(2);
    cout << "The charges for the call are: $" << charges << endl;
}

void Ex25_26_27() {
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
        return;
    }
    cout << "Select a package (A, B, or C): ";
    cin >> package;
    package = toupper(package);
    if (package != 'A' && package != 'B' && package != 'C') {
        cout << "Invalid package. Please select A, B, or C." << endl;
        return;
    }
    if (package != 'C') {
        cout << "Enter the number of minutes used: ";
        cin >> minutes;
        if (minutes < 0 || minutes > maxMinutes) {
            cout << "Invalid minutes. Must be between 0 and " << maxMinutes
                 << " for " << monthName << "." << endl;
            return;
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
}


int main() {
    int choice;
    cout << "Enter Ex number: ";
    cin >> choice;
    cout << endl;
    switch (choice) {
        case 19:  Ex19(); break;
        case 20:  Ex20(); break;
        case 21:  Ex21(); break;
        case 22:  Ex22(); break;
        case 23:  Ex23(); break;
        case 24:  Ex24(); break;
        case 25:  Ex25_26_27(); break;
        case 0:  cout << "Goodbye!" << endl; break;
        default: cout << "Invalid choice." << endl; break;
    }
    return 0;
}