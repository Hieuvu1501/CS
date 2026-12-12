#include <iostream>
#include <cstdlib>
#include <cmath>
using namespace std;

const double PI = 3.14159;

void Ex1();
void Ex2();
void Ex3();
// void Ex4();
// void Ex5();
// void Ex6();
// void Ex7();
// void Ex8();


int main(){
    int choice;
    cout << "Enter Ex number: ";
    cin >> choice;
    cout << endl;
    switch (choice) {
        case 1:  Ex1(); break;
        case 2:  Ex2(); break;
        case 3:  Ex3(); break;
        // case 4:  Ex4(); break;
        // case 5:  Ex5(); break;
        // case 6:  Ex6(); break;
        // case 7:  Ex7(); break;
        // case 8:  Ex8(); break;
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

long long lcm(int a, int b){
    if (a == 0 or b == 0){
        return 0;
    }
    return (long long)abs(a) / gcd(a, b) * abs(b);
}

void Ex1(){
    int a, b;
    cout << "Enter two numbers: ";
    cin >> a >> b;
    cout << "LCM(" << a << ", " << b << ") = " << lcm(a, b) << endl; 
}

double sumPart(int n){
    return 1.0 / (n * (n + 1.0));
}

void Ex2(){
    int n;
    cout << "enter n: ";
    cin >> n;
    double sum = 0;
    for (int count = 1; count <= n; count++){
        sum += sumPart(count);
    }
    cout << "S = " << sum << endl;
}

double sumPart(double x, int n){
    double s = 0;
    for (int i = 1; i <= n; i++){
        s = sqrt(x + s);
    }
    return s;
}

void Ex3(){
    double x;
    int n;
    cout << "enter x & n: ";
    cin >> x >> n;
    if (x < 0){
        cout << "Error. Can't square root of negative number";
        return;
    }
    else if (n < 1){
        cout << "S = 0" << endl;
        return;
    }
    cout << "S = " << sumPart(x, n) << endl;

}