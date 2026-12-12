#include <iostream>
#include <cmath>

using namespace std;

void partA();
void partB();
void partC();
void partD();

int main(){
    char choice;

    cout << "Menu\n" << endl
         << "a. Check whether a number is prime\n"
         << "b. List all prime numbers less than n\n"
         << "c. GCD and LCM of two numbers\n"
         << "d. Display the prime factorization of n\n";
    cout << "enter option: ";

    cin >> choice;
    cout << endl;

    switch(choice){
        case 'a': partA(); break;
        case 'b': partB(); break;
        case 'c': partC(); break;
        case 'd': partD(); break; 
        default:  cout << "Invalid choice"<< endl; break;
    }

    return 0;
}



int GCD(int a, int b){
    a = abs(a);
    b = abs(b);
    while (b != 0){
        int remainder = a % b;
        a = b;
        b = remainder;
    }
    return a;
}

long long LCM(int a, int b){
    if (a == 0 or b == 0){
        return 0;
    }
    return (long long)abs(a) / GCD(a, b) * abs(b);
}

bool isPrime(int n){
    for (int i = 2; i < n; i++){
        if(GCD(n, i) != 1){
            return 0;
        }
    }
    return 1;
}

void partC(){
    int a, b;
    cout << "enter number a, b: ";
    cin >> a >> b;
    cout << "GCD: " << GCD(a, b) << ", LCM: " << LCM(a, b);
}

void partA(){
    int n;
    cout << "enter n: ";
    cin >> n;
    if (n < 2)
        cout << n << " is not a prime number";
    isPrime(n);
    if (isPrime(n))
        cout << n << " is a prime number";
    else
        cout << n << " is not a prime number";
}

void partB(){
    int n;
    cout << "enter n: ";
    cin >> n;
    if (n <= 2){
        cout << "there is no prime number less than " << n;
        return;
    }
    cout << "prime number(s) less than " << n << ": ";
    for (int m = 2; m < n; m++){
        if(isPrime(m))
            cout << m << " ";
    }
}

void partD(){
    int n;
    cout << "enter n: ";
    cin >> n;
    if (n < 2) {
        cout << n << " has no prime factorization";
        return;
    }

    cout << n << " = ";
    bool first = 1;
    for (int p = 2; p * p <= n; p++){
        if (n % p == 0) {
            int exp = 0;
            while (n % p == 0) {
                n /= p;
                exp++;
            }
            if (!first)
                cout << " x ";
            cout << p;
            if (exp > 1)
                cout << "^" << exp;
            first = 0;
        }
    }
    if (n > 1) {
        if (!first) 
            cout << " x ";
        cout << n;
    }
}
