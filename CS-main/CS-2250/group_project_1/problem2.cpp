#include <iostream>
using namespace std;

int main() {
    double a, b, c, d;
    cout << "enter 4 numbers: ";
    cin >> a >> b >> c >> d;

    double max1 = (a > b) ? a : b;
    double max2 = (c > d) ? c : d;
    double max = (max1 > max2) ? max1 : max2;
    cout << "max: " << max << endl;
    return 0;
}
