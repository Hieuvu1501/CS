//#include <bits/stdc++.h>
#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>
using namespace std;

int height(){
    int height, width;
    cout << "Enter the length and width: ";
    cin >> height >> width;
    int area;
    area = height * width;
    cout << "The area is: " << area << endl;
    return 0;
}

int circle(){
    const double PI = 3.14159;
    double radius = 10.0, area;

    area = PI * pow(radius, 2.0);
    cout << "the area is " << area << endl;
    return 0;
}

//static_cast<double>(7) or (double)7

int sum(){
    int sum = 5;
    sum += 1;
    cout << sum;
    return 0;
}

//setw(2) set width = 2 
//left, right inside setw()

int width(){
    cout << setw(6) << 2897 << endl;
    cout << setw(6) << "Hi" << endl;
    cout << setw(2) << 12345 << endl;
    return 0;
}

//setprecision(3) 3 số 0 có nghĩa 
//fixed - kể cả không có nghĩa vẫn giữ

int showpoint(){
    cout << fixed << showpoint << setprecision(3) << 6.0 << endl;
    return 0;
}

int get(){
    string name;
    cin >> name;
    cout << name ;
    getline(cin, name);
    cout << name << endl;
    return 0;
}

int strin(){
    string state = "Texas";
    int size = state.length();
    cout << size;
    return 0;
}

int randomness(){
    srand(time(0));
    int die = rand() % 6 + 1;
    cout << die;
    return 0;
}

int main(){
    randomness();
    strin();
    get();
    showpoint();
    width();
    sum();
    height();
    circle();
    return 0;
}