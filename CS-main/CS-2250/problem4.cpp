//#include <bits/stdc++.h>
#include <iostream>
using namespace std;

void solveLinear(double a, double b){
    if (a == 0){
        if (b == 0) cout << "infinitely many solutions" << endl;
        else cout << "no solution" << endl;
        return;
    }
    double res = -b/a;
    if (res == 0) res = 0;
    cout << "x = " << res << endl;
}

int Ex1(){
    double a, b;
    while (true){
        cout << "enter a, b in ax + b = 0: ";
        if (cin >> a >> b) break;
        if (cin.eof()) return 0;
        cin.clear();
        cin.ignore(1000, '\n');
        cout << "please enter numbers only" << endl;
    }
    solveLinear(a, b);
    return 0;
}

int Ex2(){
    double a, b, c;
    double delta;

    while (true){
        cout << "input a, b, c in ax^2 + bx + c = 0: ";
        if (cin >> a >> b >> c) break;
        if (cin.eof()) return 0;
        cin.clear();
        cin.ignore(1000, '\n');
        cout << "please enter numbers only" << endl;
    }
    if (a == 0){
        cout << "a = 0, this is a linear equation" << endl;
        solveLinear(b, c);
        return 0;
    }
    delta = pow(b,2) - 4 * a * c;
    if (fabs(delta) < 1e-9){
        double x = -b / (2 * a);
        if (x == 0) x = 0;
        cout << "x1 = x2 = " << x << endl;
    }
    else if (delta > 0){
        double x1 = (-b + sqrt(delta)) / (2 * a);
        double x2 = (-b - sqrt(delta)) / (2 * a);
        if (x1 == 0) x1 = 0;
        if (x2 == 0) x2 = 0;
        cout << "x1 = " << x1 << endl;
        cout << "x2 = " << x2 << endl;
    }
    else{
        double realPart = -b / (2 * a);
        double imagPart = fabs(sqrt(-delta) / (2 * a));

        if (realPart == 0){
            cout << "z1 = " << imagPart << "i" << endl;
            cout << "z2 = -" << imagPart << "i" << endl;
        }
        else{
            cout << "z1 = " << realPart << " + " << imagPart << "i" << endl;
            cout << "z2 = " << realPart << " - " << imagPart << "i" << endl;
        }
    }
    return 0;
}

int Ex3(){
    double a, b, c;

    while (true){
        cout << "Enter three sides of the triangle: ";
        if (cin >> a >> b >> c) break;
        if (cin.eof()) return 0;
        cin.clear();
        cin.ignore(1000, '\n');
        cout << "please enter numbers only" << endl;
    }

    if (a <= 0 || b <= 0 || c <= 0) {
        cout << "Side lengths must be greater than 0." << endl;
    }
    else if ((a + b - c > 1e-9) && (a + c - b > 1e-9) && (b + c - a > 1e-9)) {
        cout << "Yes, these sides can form a triangle." << endl;
    } 
    else {
        cout << "No, these sides cannot form a triangle." << endl;
    }

    return 0;
}

int Ex4(){
    double a, b, c;

    while (true){
        cout << "Enter three numbers: ";
        if (cin >> a >> b >> c) break;
        if (cin.eof()) return 0;
        cin.clear();
        cin.ignore(1000, '\n');
        cout << "please enter numbers only" << endl;
    }

    double nums[3] = {a, b, c};
    sort(nums, nums + 3);

    cout << "Numbers in ascending order: " << nums[0] << " " << nums[1] << " " << nums[2] << endl;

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
                case 2:  Ex2(); break;
                case 3:  Ex3(); break;
                case 4:  Ex4(); break;

                case 0:  cout << "Goodbye!" << endl; break;
                default: cout << "Please choose 1-4, or 0 to exit." << endl;
            }
        cout << endl;
    } while (choice != 0);

    return 0;
}