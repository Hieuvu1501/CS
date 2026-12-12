#include <iostream>
using namespace std;

int Ex1(){
    double a, b;
    char op;

    cout << "write an operation: ";
    cin >> a >> op >> b;
    
    switch(op){
        case '+' :  cout << a + b; break;
        case '-' :  cout << a - b; break;
        case '*' :  cout << a * b; break;
        case '/' :
            if (b == 0)
                cout << "can't be devided by 0";
            else
                cout << a / b; 
            break;
        default: cout << "not a valid operation";
    }

    return 0;
}

int Ex2(){
    double a, b, c, d;
    cout << "enter 4 numbers: ";
    cin >> a >> b >> c >> d;
    double max1 = (a > b) ? a : b;
    double max2 = (c > d) ? c : d;
    double max = (max1 > max2) ? max1 : max2;
    cout << "max: " << max << endl;
    return 0;
}

int Ex3() {
    int num;
    cout << "enter number (0-99): ";
    cin >> num;
    if (num < 0 || num > 99)
        cout << "not in range";
    else {
        int ten = num / 10;
        int single = num % 10;
        switch (ten) {
            case 1: cout << "mười"; break;
            case 2: cout << "hai mươi"; break;
            case 3: cout << "ba mươi"; break;
            case 4: cout << "bốn mươi"; break;
            case 5: cout << "năm mươi"; break;
            case 6: cout << "sáu mươi"; break;
            case 7: cout << "bảy mươi"; break;
            case 8: cout << "tám mươi"; break;
            case 9: cout << "chín mươi"; break;
        }
        switch (single) {
            case 0: if (ten == 0) cout << "không"; break;
            case 1: cout << (ten >= 2 ? " mốt" : " một"); break;
            case 2: cout << " hai"; break;
            case 3: cout << " ba"; break;
            case 4: cout << " bốn"; break;
            case 5: cout << " lăm"; break;
            case 6: cout << " sáu"; break;
            case 7: cout << " bảy"; break;
            case 8: cout << " tám"; break;
            case 9: cout << " chín"; break;
        }
    }
    return 0;
}

int Ex4(){
    int num;
    cout << "enter number: ";
    cin >> num;
    if (num < 0) {
        cout << "enter a non-negative number";
    } else {
        cout << "hundreds digit: " << (num / 100) % 10;
    }
    return 0;
}

int Ex5(){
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
    switch (thu){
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

int main(){
   int choice;
    do{
        cout << "choose Ex (1-5, or 0 to exit): ";
        if (!(cin >> choice)){
            if (cin.eof()) break;
            cin.clear();
            cin.ignore(1000, '\n');
            choice = -1;
        }

        switch (choice)
            {
                case 1:  Ex1(); break;
                case 2:  Ex2(); break;
                case 3:  Ex3(); break;
                case 4:  Ex4(); break;
                case 5:  Ex5(); break;

                case 0:  cout << "Goodbye!" << endl; break;
                default: cout << "Please choose 1-5, or 0 to exit." << endl;
            }
        cout << endl;
    } while (choice != 0);

    return 0;
}