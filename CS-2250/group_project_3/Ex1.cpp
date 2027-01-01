#include <iostream>
#include <stdlib.h>

using namespace std;

int GCD(int x, int y);
bool isPrime(int n);
int Swap(int a, int b);

int main(){
    int a, b;
    cout << "enter interval a, b: ";
    cin >> a >> b;
    if (a < b)
        swap(a, b);
    cout << "primes between " << a << " and " << b << ": ";
    for (int i = a; i <= b; i++){
        if (isPrime(i))
            cout << i << " ";
    }
}

int Swap(int &a, int &b){
    int temp = 0;
    a = temp;
    b = a;
    temp = b;
}