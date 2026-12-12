#include <iostream>
using namespace std;

void fib(int n){
    int temp;
    int count = n - 1;
    int a = 0, b = 1;
    cout << "0 ";
    while (count) {
        temp = a + b;
        a = b;
        b = temp;
        temp = a;
        cout << a << " ";
        count--;
    }
}

int main(){
    int n;
    cin >> n;
    fib(n);
}