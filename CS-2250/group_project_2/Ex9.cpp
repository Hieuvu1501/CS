#include <iostream>
#include <iomanip>

using namespace std;

double taylor(int n, double x){
    double term = 1;
    double sum = 1;

    for (int k = 1; k <= n; k++) {
        term = term * x / k;
        sum += term;
    }

    return sum;
}

int main(){
    int n;
    double x;
    cout << "enter n, x: ";
    cin >> n >> x;
    while (n < 0 ){
        cout << "cant compute";
        exit(1);
    }

    double approx = taylor(n, x);

    cout << fixed << setprecision(10);
    cout << "S(x) = " << approx << endl;

    return 0;

}