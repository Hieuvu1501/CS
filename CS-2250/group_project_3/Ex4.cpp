#include <iostream>

using namespace std;

int removeDuplicates(int arr[], int n);

int main(){
    int n; 
    cout << "enter n: ";
    cin >> n;
    int arr[n];
    cout << "enter numbers: ";
    for (int i = 0; i < n; i++)
        cin >> arr[i];
    int newSize = removeDuplicates(arr, n);
    for (int i = 0; i < newSize; i++)
        cout << arr[i] << " ";
}

int removeDuplicates(int arr[], int n){
    int size = 0;
    for (int i = 0; i < n; i++){
        bool found = false;
        for (int j = 0; j < size; j++){
            if (arr[i] == arr[j])
                found = true;
        }
        if (!found) {
            arr[size] = arr[i];
            size++;
        }
    }
    return size;
}