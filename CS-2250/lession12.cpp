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
    int m[3][3] = { {1, 2},
                    {4},
                    {7, 8, 9}};
    for (int r = 0; r < 3; r++){
        for (int c = 0; c < 3; c++){
            cout << m[r][c] << " ";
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
