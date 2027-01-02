#include <iostream>
using namespace std;

const int MAX = 10;
void swapRows(int A[][MAX], int n, int r1, int r2);
void swapColumns(int A[][MAX], int m, int c1, int c2);

int main (){
    int A[MAX][MAX];
    int m = 0, n = 0, r1 = -1, r2 = -1, c1 = -1, c2 = -1;

    while (m < 1 || m > 10 || n < 1 || n > 10) {
        cout << "enter matrix size (m x n): ";
        cin >> m >> n;   
    }
    
    cout << "enter matrix: ";
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++){
            cin >> A[i][j];
        }
    }

    while (r1 < 0 || r1 >= m || r2 < 0 || r2 >= m) {
        cout << "enter r1, r2: ";
        cin >> r1 >> r2;
    }

    swapRows(A, n, r1, r2);

    cout << "Swap rows " << r1 << " and " << r2 << ": " << endl;
    for (int i = 0; i < m; i++){
        for (int j = 0; j < n; j++){
            cout << A[i][j] << " ";
        }
        cout << endl;
    }

    swapRows(A, n, r1, r2);

    while (c1 < 0 || c1 >= n || c2 < 0 || c2 >= n) {
        cout << "enter c1, c2: ";
        cin >> c1 >> c2;
    }

    swapColumns(A, m, c1, c2);

    cout << "Swap columns " << c1 << " and " << c2 << ": " << endl;  
    for (int i = 0; i < m; i++){
        for (int j = 0; j < n; j++) {
            cout << A[i][j] << " ";
        }
        cout << endl;
    }

}

void swapRows(int A[][MAX], int n, int r1, int r2){
    int temp = 0;
    for (int i = 0; i < n; i++) {
        temp = A[r1][i];
        A[r1][i] = A[r2][i];
        A[r2][i] = temp;
    }
}

void swapColumns(int A[][MAX], int m, int c1, int c2) {
    int temp = 0;
    for (int i = 0; i < m; i++){
        temp = A[i][c1];
        A[i][c1] = A[i][c2];
        A[i][c2] = temp;
    }
}