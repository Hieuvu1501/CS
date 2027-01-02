#include <iostream>
#include <cmath>
using namespace std;

struct Complex {
    double real;
    double imag;
};

Complex add(Complex a, Complex b);
Complex subtract(Complex a, Complex b);
Complex multiply(Complex a, Complex b);
double magnitude(Complex z);
void print(Complex z);

int main() {
    Complex z1, z2;

    cout << "enter z1 (real imag): ";
    cin >> z1.real >> z1.imag;
    cout << "enter z2 (real imag): ";
    cin >> z2.real >> z2.imag;

    cout << "Sum = ";
    print(add(z1, z2));
    cout << "Difference = ";
    print(subtract(z1, z2));
    cout << "Product = ";
    print(multiply(z1, z2));
    cout << "|z1| = " << magnitude(z1) << endl;
}

Complex add(Complex a, Complex b){
    Complex result;
    result.real = a.real + b.real;
    result.imag = a.imag + b.imag;
    return result;
}

Complex subtract(Complex a, Complex b) {
    Complex result;
    result.real = a.real - b.real;
    result.imag = a.imag - b.imag;
    return result;
}

Complex multiply(Complex a, Complex b) {
    Complex result;
    result.real = a.real * b.real - a.imag * b.imag;
    result.imag = a.real * b.imag + a.imag * b.real;
    return result; 
}

double magnitude(Complex z){
    double result = 0;
    result += pow(z.real, 2);
    result += pow(z.imag, 2);
    return sqrt(result);
}

void print(Complex z) {
    if (z.imag >= 0)
        cout << z.real << " + " << z.imag << "i" << endl;
    else
        cout << z.real << " - " << -z.imag << "i" << endl;
}