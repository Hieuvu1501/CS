#include <iostream>
using namespace std;

int main() {
    double a, b;
    char op;

    cout << "write an operation: ";
    cin >> a >> op >> b;

    switch (op) {
        case '+': cout << a + b; break;
        case '-': cout << a - b; break;
        case '*': cout << a * b; break;
        case '/':
            if (b == 0)
                cout << "can't be devided by 0";
            else
                cout << a / b;
            break;
        default: cout << "not a valid operation";
    }

    return 0;
}
