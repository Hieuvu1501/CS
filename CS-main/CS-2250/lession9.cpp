#include <iostream>
#include <iomanip>
#include <string>
#include <cmath>
#include <fstream>

using namespace std;

double Ex1(int a, int b){
    double result = (a + b) / 2.0;
    return result;
}

int Ex2(int, int);
void Ex3(int);



int main(){
    int number = 12;
    Ex3(number);
    return 0;
}

int Ex2(int a, int b){
    int sum = a + b;
    return sum;
}

void Ex3(int x){
    x *= 2;
    cout << x;
}