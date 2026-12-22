#include <iostream>
using namespace std;

const int MAX = 100;

void inputArray(int arr[], int n);
void printArray(int arr[], int n);
void sortAscending(int arr[], int n);

int main(){
    int arr[MAX];
    int n;
    cout << "Enter N (1-" << MAX << "): ";
    cin >> n;
    if (n < 1 || n > MAX){
        cout << "N must be between 1 and " << MAX << endl;
        return 1;
    }
    inputArray(arr, n);
    sortAscending(arr, n);
    cout << "Sorted: ";
    printArray(arr, n);
    return 0;
}

void inputArray(int arr[], int n){
    cout << "Enter " << n << " numbers: ";
    for (int i = 0; i < n; i++){
        cin >> arr[i];
    }
}

void printArray(int arr[], int n){
    for (int i = 0; i < n; i++){
        cout << arr[i] << " ";
    }
    cout << endl;
}

void sortAscending(int arr[], int n){
    for (int i = 0; i < n - 1; i++){
        for (int j = 0; j < n - 1 - i; j++){
            if (arr[j] > arr[j + 1]){
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}