#include <iostream>
#include <string>
using namespace std;

const double PI = 3.14159;

void Ex1();
void Ex2();
void Ex3();
void Ex4();
void Ex5();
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
        case 4:  Ex4(); break;
        case 5:  Ex5(); break;
        // case 6:  Ex6(); break;
        // case 7:  Ex7(); break;
        // case 8:  Ex8(); break;
        case 0:  cout << "Goodbye!" << endl; break;
        default: cout << "Invalid choice." << endl; break;
    }
    return 0;
}

double circumference(double r){
    return 2 * PI * r;
}

double circleArea(double r){
    return PI * r * r;
}

void Ex1(){
    double r = 3.0;
    cout << circleArea(r) << endl;
    cout << circumference(r) << endl;
}

void showStatic(){
    static int statNum;

    cout << "statNum is: " << statNum << endl;
    statNum++;
}

void Ex2(){
    for (int count = 0; count < 5; count++)
        showStatic();
}

void printBox(int width = 6, int height = 2, char ch = '*'){
    for (int r = 0; r < height; r++){
        for (int c = 0; c < width; c++)
            cout << ch;
        cout << endl;
    }
    
}

void Ex3(){
    printBox();
    cout << endl;
    printBox(3);
    cout << endl;
    printBox(4, 1, '#');
}

void swapByRef(int &a, int &b){
    int temp = a; 
    a = b; 
    b = temp;
}

void Ex4(){
    int x = 1, y = 2;
    swapByRef(x, y);
    cout << x << " " << y << endl;
}

double area(double r){
    return PI * r * r;
}

double area(double width, double height){
    return width * height;
}

void Ex5(){
    cout << area(1.0) << endl;
    cout << area(2.0, 3.0) << endl;
}