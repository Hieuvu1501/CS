#include <iostream>
using namespace std;

int diagonalSum(int arr[][n], int n);
int transPose(int arr[][n], int n);

int main(){
    int n = -1;
    while(n < 0 || n > 10){
        cout << "enter n: ";
        cin >> n;
    }
    int arr[n][n];
    for (int i = 0; i < n; i++){
        cout << "enter " << i << "row: ";
        for (int j = 0; j < n; j++){
            cin >> arr[i][j];
        }
    }
    cout << "Diagonal sum = " << diagonalSum(arr[n][n], n) << endl;
    cout << transPose(arr[n][n], n);
}

int diagonalSum(int arr[][], int n){
    int sum = 0;
    for (int i = 0; i < n; i++){
        for (int j = 0; j < n; j++){
            if (i = j)
                sum += arr[i][j];
        }
    }
}

int transPose(int arr[], int n){

}