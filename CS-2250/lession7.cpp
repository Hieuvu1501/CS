#include <iostream>
#include <iomanip>
#include <string>
#include <cmath>
#include <fstream>

using namespace std;

void Ex1(){
    int count;
    for (count = 1; count <= 5; count++){
        cout << "Hello\n";
    }
    cout << "count = " << count << endl;
}

void Ex2(){
    for (int row = 5; row >= 1; row--){
        for (int col = 1; col <= 5; col++){
            if (col <= 5 - row)
                cout << "  ";
            else
                cout << "* ";
        }
        cout << endl;
    }
}

void Ex3(){
    
}

void Ex4(){
    
}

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
        // case 5:  Ex5(); break;
        // case 6:  Ex6(); break;
        // case 7:  Ex7(); break;
        case 0:  cout << "Goodbye!" << endl; break;
        default: cout << "Invalid choice." << endl; break;
    }
    return 0;
}