#include <iostream>
using namespace std;

int main() {
    int month, day;
    cout << "enter day and month: ";
    cin >> day >> month;

    int truocThang[13] = {0, 0, 31, 59, 90, 120, 151, 181, 212, 243, 273, 304, 334};
    if (month < 1 || month > 12) {
        cout << "invalid month";
        return 0;
    }

    int daysInMonth[] = {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    if (day < 1 || day > daysInMonth[month]) {
        cout << "invalid day";
        return 0;
    }

    int dayOfYear = truocThang[month] + day;
    int thu;
    thu = (dayOfYear - 1) % 7;
    switch (thu) {
        case 0: cout << "thu 5"; break;
        case 1: cout << "thu 6"; break;
        case 2: cout << "thu 7"; break;
        case 3: cout << "chu nhat"; break;
        case 4: cout << "thu 2"; break;
        case 5: cout << "thu 3"; break;
        case 6: cout << "thu 4"; break;
    }

    return 0;
}
