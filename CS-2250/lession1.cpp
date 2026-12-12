//#include <bits/stdc++.h>
#include <iostream>
using namespace std;

int main()  {
    double hours, rate, pay;

    // get the number of hours worked
    cout << "Enter hours worked: ";
    cin >> hours;

    // get the hourly pay rate
    cout << "Enter hourly rate: ";
    cin >> rate;

    // calculate the pay
    pay = hours * rate;

    // display the pay
    cout << "Gross pay: $" << pay << endl;
    return 0;


}

// Programming Challenge 1: Sum of Two Numbers
int main()
{
    int num1 = 50;
    int num2 = 100;
    int total = num1 + num2;

    cout << num1 << " + " << num2 << " = " << total << endl;

    return 0;
}
