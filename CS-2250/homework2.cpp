//#include <bits/stdc++.h>
#include <iostream>
#include <iomanip>
using namespace std;

int Ex1(){
    int a = 50, b = 100;
    int total = a + b;
    cout << "Total: " << total << endl;
    return 0;
}

int Ex2(){
    int salesDivision = 58;
    float sales = 8.6;
    float generate = sales * salesDivision / 100.0;
    cout << "East Coast division generate: $" << generate << " million" << endl;
    return 0;
}

int Ex3(){
    int stateTax = 4;
    int countryTax = 2;
    int purchase = 95;
    float totalTax = (purchase * stateTax / 100.0) + (purchase * countryTax / 100.0);
    cout << "total sales tax: $" << totalTax << endl;
    return 0;
}

int Ex4(){
    float total = 88.67;
    float tax = 0.0675;
    float tip =  0.2;
    float bill = total / (1 + tax + tip + tax * tip) ;
    cout << "meal cost: $" << bill << endl;
    cout << "tax amount: $" << tax * bill << endl;
    cout << "tip amount: $" << tip * (tax * bill) << endl;
    cout << "total bill: $" << total << endl;
    return 0;
}

int Ex5(){
    int a = 28, b = 32, c = 37, d = 24, e = 33;
    int sum = a + b + c + d + e;
    cout << "avarage = " << sum / 5.0 << endl;
    return 0;
}

int Ex6(){
    int payAmount = 2200;
    int payPeriods = 26;
    int annualPay = payAmount * payPeriods;
    cout << "annual pay: $" << annualPay << endl;
    return 0;
}

int Ex7(){
    float riseRate = 1.5;
    cout << "In 5 years the ocean level will rise: " << riseRate * 5 << "mm" << endl;
    cout << "In 7 years the ocean level will rise: " << riseRate * 7 << "mm" << endl;
    cout << "In 10 years the ocean level will rise: " << riseRate * 10 << "mm" << endl;
    return 0;
}

int Ex8(){
    float item1 = 15.95;
    float item2 = 24.95;
    float item3 = 6.95;
    float item4 = 12.95;
    float item5 = 3.95;
    float taxRate = 0.07;
    float subtotal = item1 + item2 + item3 + item4 + item5;
    float tax = subtotal * taxRate;
    float total = subtotal + tax;
    cout << fixed << setprecision(2);
    cout << "item 1:\t$" << item1 << endl;
    cout << "item 2:\t$" << item2 << endl;
    cout << "item 3:\t$" << item3 << endl;
    cout << "item 4:\t$" << item4 << endl;
    cout << "item 5:\t$" << item5 << endl;
    cout << "subtotal: $" << subtotal << endl;
    cout << "tax: \t $" << tax << endl;
    cout << "total: \t $" << total << endl;
    return 0;

}

int Ex9(){
    cout << "char:   " << sizeof(char) << " byte(s)" << endl;
    cout << "int:    " << sizeof(int) << " byte(s)" << endl;
    cout << "float:  " << sizeof(float) << " byte(s)" << endl;
    cout << "double: " << sizeof(double) << " byte(s)" << endl;
    return 0;
}

int Ex10(){
    int gas = 15;
    int travel = 375;
    float MPG = travel / gas;
    cout << "number of miles per gallon the car gets: " << MPG << " mile(s)" << endl;
    return 0;
}

int Ex11(){
    int gas = 20;
    float town = 23.5;
    float highway = 28.9;
    cout << "Distance the car travel in town in 1 tank: " << gas * town << "miles" << endl;
    cout << "Distance the car travel in on highway in 1 tank: " << gas * highway << "miles" << endl;
    return 0;
}

int Ex12(){
    float feet = 391876;
    float acre = 43560;
    cout << "number of acres in a tract of land with 391,876 square feet is: " << feet / acre << " acres" << endl;
    return 0;
}

int Ex13(){
    float cost = 14.95;
    float profit = 0.35;
    cout << "selling price of a circuit board that cost $14.95 is: $" << cost + cost * profit << endl;
    return 0;
}

int Ex14(){
    cout << "Hieu Vu \nHUST, Bach Mai, Hanoi, 100000 \n+84 818 010 181 \nComputer Science" << endl;
    return 0;
}

int Ex15(){
    cout << "      *\n    * * *\n  * * * * *\n* * * * * * *" << endl;
    return 0;
}

int main(){
    cout << "Ex1:" << endl;
    Ex1();
    cout << endl << "Ex2:" << endl;
    Ex2();
    cout << endl << "Ex3:" << endl;
    Ex3();
    cout << endl << "Ex4:" << endl;
    Ex4();
    cout << endl << "Ex5:" << endl;
    Ex5();
    cout << endl << "Ex6:" << endl;
    Ex6();
    cout << endl << "Ex7:" << endl;
    Ex7();
    cout << endl << "Ex8:" << endl;
    Ex8();
    cout << endl << "Ex9:" << endl;
    Ex9();
    cout << endl << "Ex10:" << endl;
    Ex10();
    cout << endl << "Ex11:" << endl;
    Ex11();
    cout << endl << "Ex12:" << endl;
    Ex12();
    cout << endl << "Ex13:" << endl;
    Ex13();
    cout << endl << "Ex14:" << endl;
    Ex14();
    cout << endl << "Ex15:" << endl;
    Ex15();
    cout << endl;
    return 0;
}
