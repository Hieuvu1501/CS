#include <iostream>

using namespace std;

int main(){
    int n, fac = 1;
    cout << "enter pos int n: ";
    cin >> n;

    while (n < 0){
        cout << "invalid n, enter again n: ";
        cin >> n;
    }

    for (int i = 1; i <= n; i++){
        fac *= i;
    }

    cout << "factorial of " << n << " is " << fac << endl; 

    return 0;
}