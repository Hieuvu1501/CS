#include <iostream>
using namespace std;

int main() {
    int num;
    cout << "enter number: ";
    cin >> num; 

    if (num < 0) {
        cout << "enter a non-negative number";
    } else {
        cout << "hundreds digit: " << (num / 100) % 10;
    }

    return 0;
}
