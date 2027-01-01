#include <iostream>
#include <stdlib.h>

using namespace std;

bool isPrime(int n);
void Swap(int &a, int &b);

int main(){
    int a, b;
    cout << "enter interval a, b: ";
    cin >> a >> b;
    if (a > b)
        Swap(a, b);
    cout << "primes between " << a << " and " << b << ": ";
    for (int i = a; i <= b; i++){
        if (isPrime(i))
            cout << i << " ";
    }
}

void Swap(int &a, int &b){
    int temp = 0;
    temp = a;
    a = b;
    b = temp;
}

bool isPrime(int n){
    if (n < 2)
        return false;
    for (int i = 2; i * i <= n; i++){
        if (n % i == 0)
            return false;
    }
    return true;
}
