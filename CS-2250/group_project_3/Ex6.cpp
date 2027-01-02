#include <iostream>
using namespace std;

const int MAX = 10;
void multiplyMatrix(int A[][MAX], int B[][MAX], int C[][MAX], int m, int n, int p);

int main(){
    int m, n = -1, p = -1;
    while (n < 1 || n > 10 || p < 1 || p > 10 || m < 1 || m > 10){
        cout << "m x n multiply with n x p: ";
        cin >> m >> n >> p;
    }

    int A[MAX][MAX];
    int B[MAX][MAX];
    int C[MAX][MAX];

    cout << "enter A: " << endl;
    for (int i = 0; i < m; i++){
        for (int j = 0; j < n; j++)
            cin >> A[i][j];
    }

    cout << "enter B: " << endl;
    for (int i = 0; i < n; i++){
        for (int j = 0; j < p; j++)
        cin >> B[i][j];
    }

    multiplyMatrix(A, B, C, m, n, p);

    cout << "C (" << m << " x " << p << ")" << endl;
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < p; j++) {
            cout << C[i][j] << " ";
        }
        cout << endl;
    }

}

void multiplyMatrix(int A[][MAX], int B[][MAX], int C[][MAX], int m, int n, int p){
    for(int i = 0; i < m; i++) {
        for (int j = 0; j < p; j++) {
            int sum = 0;
            for (int k = 0; k < n; k++){
                sum += A[i][k] * B[k][j];
            }
            C[i][j] = sum;
        }
    }
}