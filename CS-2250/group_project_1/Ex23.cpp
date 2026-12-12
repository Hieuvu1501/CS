#include <iostream>
using namespace std;

int main() {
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
        return 0;
    }

    if (choice == 4) {
        cout << "Goodbye!" << endl;
        return 0;
    }

    double area;
    if (choice == 1) {
        double radius;
        cout << "Enter the radius of the circle: ";
        cin >> radius;
        if (radius < 0) {
            cout << "Error: Do not accept negative values for the radius." << endl;
            return 0;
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
            return 0;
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
            return 0;
        }
        area = base * height * 0.5;
        cout << "The area of the triangle is " << area << endl;
    }

    return 0;
}
