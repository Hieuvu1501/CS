#include <iostream>

using namespace std;

bool isLeap(int year){
    return (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);
}

int main(){
    int month, day, year;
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

    day++;

    if (day > daysInMonth[month]){
        day = 1;
        month++;
    }

    if (month > 12) {
        month = 1;
        year++;
    }

    cout << "the next day is: " << day << "/" << month << "/" << year << endl;

    return 0;
}
