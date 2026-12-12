#include <iostream>
#include <string>

using namespace std;

string toBinary(int n) {
    if (n == 0)
        return 0;
    string bin = "";
    while (n > 0) {
        int bit = n % 2;
        bin = char('0' + bit) + bin;
        n /= 2;
    }
    return bin;
}

int main(){
    int n;
    cout << "enter n: ";
    cin >> n;
    while (n < 0) {
        cout << "invalid n, enter again: ";
        cin >> n;
    }
    cout << n << " in binary = " << toBinary(n) << endl;
    return 0;
    
}