#include <iostream>
#include <iomanip>
#include <string>
#include <cmath>
using namespace std;

void Ex1(){
    int n;
    long long ans = 1;

    do {
        cout << "enter positive integer: ";
        cin >> n;
    } while (n <= 0);

    for (int i = 2; i <= n; i++) {
        ans *= i;
    }
    cout << "factorial of n: " << ans << endl;
}

void Ex2(){
    int n;
     bool isPrime = true;
    do {
        cout << "enter positive interger: ";
        cin >> n;
    } while (n < 0);
    if (n == 1)
        cout << "1 is not a prime number " << endl;
    else
        for (int i = 2; i < n; i++){
            if (n % i == 0){
                isPrime = false;
                break;
            }
        if (isPrime == true)
            cout << n << " is a prime number " << endl;
        else 
            cout << n << " is not a prime number " << endl;
    }
}

void Ex3(){
    int n, rev = 0;

    do {
        cout << "enter positive integer: ";
        cin >> n;
    } while (n <= 0);

    while (n > 0) {
        rev = rev * 10 + (n % 10);
        n /= 10;
    }

    cout << "reversed number: " << rev << endl;
}

void Ex4(){
    int a, b;
    cout << "Enter 2 numbers: ";
    cin >> a >> b;
    while (b != 0) {
        int temp = b;   
        b = a % b;       
        a = temp;   
    }
    cout << " GCD = " << a << endl;
}

void Ex5(){
    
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
        case 4:  Ex4(); break;
        case 5:  Ex5(); break;
        case 0:  cout << "Goodbye!" << endl; break;
        default: cout << "Invalid choice." << endl; break;
    }
    return 0;
}