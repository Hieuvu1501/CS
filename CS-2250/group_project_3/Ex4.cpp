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
    cout << removeDuplicates(int arr[], int n);
}