#include <iostream>

using namespace std;

int removeDuplicates(int arr[], int n);

int main(){
    int n; 
    int arr[n];
    cout << "enter n: ";
    cin >> n;
    cout << "enter numbers: ";
    for (int i = 0; i < n; i++)
        cin >> arr[i];
    cout << removeDuplicates(arr, n);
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