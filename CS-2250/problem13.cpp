#include <iostream>
#include <cstdlib>
using namespace std;

struct Fraction{
    int num, den;
};

void Sim(Fraction &f);
// void Add();
// void Sub();
// void Mul();
// void Div();


int main(){
    Fraction f;
    cout << "enter numerator and denominator: ";
    cin >> f.num >> f.den;

    int choice;
    cout << "enter choice: " << endl << "1.Sim 2.Add 3.Sub 4.Mul 5.Div 0.Exit: ";
    cin >> choice;
    switch (choice) {
        case 1:  Sim(f); cout << f.num << "/" << f.den << endl; break;
        // case 2:  Add(); break;
        // case 3:  Sub(); break;
        // case 4:  Mul(); break;
        // case 5:  Div(); break;

        case 0:  cout << "Goodbye!" << endl; break;
        default: cout << "Invalid choice." << endl; break;
    }
    return 0;
}

int gcd(int a, int b){
    a = abs(a);
    b = abs(b);
    while (b != 0){
        int remainder = a % b;
        a = b;
        b = remainder;
    }
    return a;
}

void Sim(Fraction &f){
    int g = gcd(f.num, f.den);
    f.num /= g;
    f.den /= g;

    if (f.den < 0){        
        f.num = -f.num;
        f.den = -f.den;
    }
}

