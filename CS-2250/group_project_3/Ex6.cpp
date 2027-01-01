#include <iostream>
using namespace std;

const int MAX = 10;
void multiplyMatrix(int A[][MAX], int B[][MAX], int C[][MAX], int m, int n, int p);

int main(){
    int m, n = -1, p = -1;
    while (n < 0 || n > 10 || p < 0 || p > 10 || m < 0 || m > 10){
        cout << "m x n multiply with n x p: ";
        cin >> m >> n >> p;
    }

    

}