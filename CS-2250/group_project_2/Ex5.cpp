#include <iostream>

using namespace std;

bool isLeap(int year){
    return (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);
}

int main(){
    int month, day, year, total = 0;
    cout << "enter day, month, year: ";
    cin >> day >> month >> year;

    while (month < 1 || month > 12) {
        cout << "invalid month, enter month again: ";
        cin >> month;
    }

    while (year < 1 || year > 9999){
        cout << "invalid year, enter year again: ";
        cin >> year;
    }

    int daysInMonth[] = {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    if (isLeap(year)){
        daysInMonth[2] = 29;
    }

    while (day < 1 || day > daysInMonth[month]) {
        cout << "invalid day, enter day again: ";
        cin >> day;
    }

    for (int i = 1; i < month; i++){
        total += daysInMonth[i];
    }
    total += day;

    cout << day << "/" << month << "/" << year
         << " is day number " << total << " of the year." << endl;

    return 0;
}
