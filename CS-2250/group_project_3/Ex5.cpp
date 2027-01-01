#include <iostream>
using namespace std;

int diagonalSum(int arr[][10], int n);
void transPose(int arr[][10], int n);

int main(){
    int n = -1;
    while(n < 0 || n > 10){
        cout << "enter n: ";
        cin >> n;
    }
    int arr[10][10];
    for (int i = 0; i < n; i++){
        cout << "enter row " << i + 1 << ": ";
        for (int j = 0; j < n; j++){
            cin >> arr[i][j];
        }
    }
    cout << "Diagonal sum = " << diagonalSum(arr, n) << endl;
    transPose(arr, n);
    for (int i = 0; i < n; i++){
        for (int j= 0; j < n; j++) {
            cout << arr[i][j] << " ";
        }
        cout << endl;
    }
}

int diagonalSum(int arr[][10], int n){
    int sum = 0;
    for (int i = 0; i < n; i++){
        for (int j = i; j < n; j++){

            if (i == j)
                sum += arr[i][j];
        }
    }
    return sum;
}

void transPose(int arr[][10], int n){
    int temp = 0;
    for (int i = 0; i < n; i++){
        for (int j = i + 1; j < n; j++){
            temp = arr[i][j];
            arr[i][j] = arr[j][i];
            arr[j][i] = temp;
        }
    }
}