#include <iostream>
#include <cstdlib>
using namespace std;

struct Fraction{
    int num, den;
};

void Sim(Fraction &f);
Fraction Add(const Fraction &a, const Fraction &b);
Fraction Sub(const Fraction &a, const Fraction &b);
Fraction Mul(const Fraction &a, const Fraction &b);
Fraction Div(const Fraction &a, const Fraction &b);

int main(){
    Fraction f, f2, result;
    cout << "enter numerator and denominator: ";
    cin >> f.num >> f.den;
    if (f.den == 0){
    cout << "Denominator cannot be 0." << endl;
    return 0;
    }
    int choice;
    cout << "enter choice: " << endl << "1.Sim 2.Add 3.Sub 4.Mul 5.Div 0.Exit: ";
    cin >> choice;
    switch (choice) {
        case 1:  
            Sim(f); 
            if (f.num == 0){
                cout << "0"; 
                break;
            }
            if (f.den == 1){
                cout << f.num;
                break;
            }
            cout << f.num << "/" << f.den << endl; 
            break;
        case 2:
            cout << "enter second fraction: ";
            cin >> f2.num >> f2.den;
            if (f2.den == 0){
                cout << "Denominator cannot be 0." << endl;
                break;
            }
            result = Add(f, f2);
            if (result.num == 0){
                cout << "0"; 
                break;
            }
            if (result.den == 1){
                cout << result.num;
                break;
            }
            cout << result.num << "/" << result.den << endl;
            break;
        
        case 3:
            cout << "enter second fraction: ";
            cin >> f2.num >> f2.den;
            if (f2.den == 0){
                cout << "Denominator cannot be 0." << endl;
                break;
            }
            result = Sub(f, f2);
            if (result.num == 0){
                cout << "0"; 
                break;
            }
            if (result.den == 1){
                cout << result.num;
                break;
            }
            cout << result.num << "/" << result.den << endl;
            break;
        case 4:
            cout << "enter second fraction: ";
            cin >> f2.num >> f2.den;
            if (f2.den == 0){
                cout << "Denominator cannot be 0." << endl;
                break;
            }
            result = Mul(f, f2);
            if (result.num == 0){
                cout << "0"; 
                break;
            }
            if (result.den == 1){
                cout << result.num;
                break;
            }
            cout << result.num << "/" << result.den << endl;
            break;
        case 5:
            cout << "enter second fraction: ";
            cin >> f2.num >> f2.den;
            if (f2.den == 0 || f2.num == 0){
                cout << "Cannot divide by this fraction." << endl;
                break;
            }
            result = Div(f, f2);
            if (result.num == 0){
                cout << "0"; 
                break;
            }
            if (result.den == 1){
                cout << result.num;
                break;
            }
            cout << result.num << "/" << result.den << endl;
            break;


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

Fraction Add(const Fraction &a, const Fraction &b){
    Fraction result;
    result.num = a.num * b.den + b.num * a.den;
    result.den = a.den * b.den;
    Sim(result);
    return result;
}

Fraction Sub(const Fraction &a, const Fraction &b){
    Fraction result;
    result.num = a.num * b.den - b.num * a.den;
    result.den = a.den * b.den;
    Sim(result);
    return result;
}

Fraction Mul(const Fraction &a, const Fraction &b){
    Fraction result;
    result.num = a.num * b.num;
    result.den = a.den * b.den;
    Sim(result);
    return result;
}

Fraction Div(const Fraction &a, const Fraction &b){
    Fraction result;
    result.num = a.num * b.den;
    result.den = a.den * b.num;
    Sim(result);
    return result;
}