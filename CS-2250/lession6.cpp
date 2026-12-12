#include <iostream>
#include <iomanip>
#include <string>
#include <cmath>
using namespace std;

void Ex1(){
    int a = 5;
    int b = a++;
    int c = ++a;
    cout << "a = " << a << ", b = " << b
         << ", c = " << c << endl;
}

void Ex2(){
    int number = 1;
    while (number <=5){
        cout << "Hello\n";
        number++;
    }
    cout << "Done\n";
}

void Ex3(){
    int n, digits = 0;
    cout << "Enter a positive integer: ";
    cin >> n;
    while (n > 0){
        n = n / 10;
        digits++;
    }
    cout << "Number of digits: " << digits << endl;
}

void Ex4(){
    
}

int main(){
    int choice;
    cout << "Enter Ex number: ";
    cin >> choice;
    cout << endl;
    switch (choice) {
        case 1:  Ex1(); break;
        case 2:  Ex2(); break;
        case 3:  Ex3(); break;
        // case 4:  Ex4(); break;
        // case 5:  Ex5(); break;
        // case 6:  Ex6(); break;
        // case 7:  Ex7(); break;
        case 0:  cout << "Goodbye!" << endl; break;
        default: cout << "Invalid choice." << endl; break;
    }
    return 0;
}