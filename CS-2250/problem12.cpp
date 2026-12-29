#include <iostream>

using namespace std;

void Ex1();
void Ex2();

int main(){
    int choice;
    cout << "enter Ex: ";
    cin >> choice;
    switch (choice) {
        case 1:  Ex1(); break;
        case 2:  Ex2(); break;
        // case 3:  Ex3(); break;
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

void Ex1(){
    const int n = 5;
    int a[n][n] = {
        { 11,  21,  31,  41,  51},
        { 12,  22,  32,  42,  52},
        { 13,  23,  33,  43,  53},
        { 14,  24,  34,  44,  54},
        { 15,  25,  35,  45,  55}
    };

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cout << a[i][j] << "\t";
        }
        cout << endl;
    }
    cout << endl;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (i == j || i + j == n - 1)
                cout << a[i][j] << "\t";
            else
                cout << "\t";
        }
        cout << endl;
    }
}

void Ex2(){
    const int SIZE = 5;
    int num[SIZE];
    for (int i = 0; i < SIZE; i++){
        num[i] = i + 1;
    }

    for (int i = 0; i < SIZE; i++){
        cout << num[i] << " ";
    }
}

