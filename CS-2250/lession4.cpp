//#include <bits/stdc++.h>
#include <iostream>
using namespace std;

int Ex1(){
    int score;
    char grade;
    cout << "enter score: ";
    cin >> score;
    if (score >= 90)
        grade = 'A';    
    cout << grade << endl;
    return 0;
}

int Ex2(){
    int num;
    cout << "Enter an interger: ";
    cin >> num;
    if (num % 2 == 0)
        cout << num << " is even.\n";
    else
        cout << num << " is odd.\n";
    return 0;
}

int Ex3(){
    int year;
    cout << "Enter a year: ";
    cin >> year;
    if (year % 400 == 0)
        cout << year << " is a leap year";
    else
        cout << year << " is not a leap year";
    return 0;
}

int Ex4(){
    int a, b, c;
    int max;
    cout << "input a, b, c: ";
    cin >> a >> b >> c;
    max = a;
    if (b >= max)
        max = b;
    else
        max = max;
    if (c >= max)
        max = c;
    else
        max = max;
    cout << "Max: " << max << endl;
    return 0;
}

int Ex5(){
    int grade;
    cout << "input grade: ";
    cin >> grade;
    while (!(grade >= 0 && grade <= 100)) {
        cout << "input grade: ";
        cin >> grade;
    }
    cout << "valid grade" << endl;
    return 0;
}


int main(){
    int choice;
    cout << "choose Ex: ";
    cin >> choice;

    switch (choice)
        {
            case 1:  Ex1(); break;
            case 2:  Ex2(); break;
            case 3:  Ex3(); break;
            case 4:  Ex4(); break;
            case 5:  Ex5(); break;
            
            case 0:  cout << "Goodbye!" << endl; break;
            default: cout << "Please choose Ex num, or 0 to exit." << endl;
        }
     while (choice != 0);

    return 0;
}


//non-zero count as True
// zero count as False

// after if has 1 statement - no need {}
// after if has more than 1 statements - need {}