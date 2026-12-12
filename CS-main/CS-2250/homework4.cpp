#include <iostream>
#include <list>

using namespace std;

int Ex1(){
    double a, b;
    cout << "enter 2 numbers: ";
    cin >> a >> b;
    if (a > b)
        cout << a << " is larger than " << b << endl;
    if (a < b)
        cout << a << " is smaller than " << b << endl;
    else
        cout << "2 numbers are equal" << endl;
    return 0;
}

int Ex3(){
    int day, month, year;
    cout << "enter date with the format of (dd mm yy): ";
    cin >> day >> month >> year;
    if (day * month == year)
        cout << "the date is magic" << endl;
    else   
        cout << "the date is not magic" << endl;
    return 0;
}

int Ex4(){
    double len1, wid1, len2, wid2;
    cout << "enter width and length of 1st rec: ";
    cin >> len1 >> wid1;
    cout << "enter width and length of 2nd rec: ";
    cin >> len2 >> wid2;
    if (len1 * wid1 > len2 * wid2)
        cout << "rec 1 has greater area";
    else if (len1 * wid1 < len2 * wid2)
        cout << "rec 2 has greater area";
    else
        cout << "the areas are the same";
    return 0;
}

int Ex7(){
    int sec, min, hour, day;
    cout << "enter sec: ";
    cin >> sec;

    while (sec > 86400){
        day = sec / 86400;
        sec %= 86400;
    }
    while (sec > 3600 && sec < 86400){
        hour = sec / 3600;
        sec %= 3600;
    }
    while (sec > 60 && sec < 3600){
        min = sec / 60;
        sec %= 60;
    }

    cout << "input equal to: " << day << "d, " << hour << "h, " << min << "m, " << sec << "s " << endl;  
        
    return 0;
}

int Ex10(){
    int month, year;
    cout << "enter a month: ";
    cin >> month;
    while (month < 1 || month > 12){
        cout << "month not valid" << endl;
        cout << "enter a month: ";
        cin >> month;
    }
    cout << "enter a year: ";
    cin >> year;
    while (year < 1000 || year > 10000){
        cout << "year too far" << endl;
        cout << "etner a year: ";
        cin >> year;
    }

      list<int> One = {1,3,5,7,8,10,12}; 

    bool leap = (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);

    if (month == 2) {
        if (leap)
            cout << "29 days" << endl;
        else
            cout << "28 days" << endl;
    }
    else if (find(One.begin(), One.end(), month) != One.end())
        cout << "31 days" << endl;
    else
       cout << "30 days" << endl;

    return 0;
}


int Ex12(){
    int unit;
    cout << "number of units sold: ";
    cin >> unit;
    while (unit <= 0){
        cout << "not a valid input" << endl;
        cout << "number of units sold: ";
        cin >> unit;
    }

    if (unit < 10)
        cout << "total cost of purchase: " << 99 * unit << endl;
    else if (unit < 20)
        cout << "total cost of purchase: " << 99 * unit * 0.8 << endl;
    else if (unit < 50)
        cout << "total cost of purchase: " << 99 * unit * 0.7 << endl;
    else if (unit < 100)
        cout << "total cost of purchase: " << 99 * unit * 0.6 << endl;
    else
        cout << "total cost of purchase: " << 99 * unit * 0.5 << endl;
    return 0;
}

int main(){
   int choice;
    do{
        cout << "choose Ex: ";
        if (!(cin >> choice)){
            if (cin.eof()) break;
            cin.clear();
            cin.ignore(1000, '\n');
            choice = -1;
        }

        switch (choice)
            {
                case 1:  Ex1(); break;
                case 3:  Ex3(); break;
                case 4:  Ex4(); break;
                case 7:  Ex7(); break;
                case 10: Ex10(); break;
                case 12: Ex12(); break;

                case 0:  cout << "Goodbye!" << endl; break;
                default: cout << "Please choose 1-4, or 0 to exit." << endl;
            }
        cout << endl;
    } while (choice != 0);

    return 0;
}