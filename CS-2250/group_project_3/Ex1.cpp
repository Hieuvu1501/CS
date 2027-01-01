#include <iostream>

using namespace std;

int GCD(int x, int y);
bool isPrime(int n);
int swap(int a, int b);

int main(){
    int a, b;
    cout << "enter interval a, b: ";
    cin >> a >> b;
    if (a < b)
        swap(a, b);
    cout << "primes between " << a << " and " << b << "is: ";
    for (int i = a; i <= b; i++){
        if isPrime(i)
            cout << 
    }
}