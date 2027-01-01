#include <iostream>

using namespace std;

int findMin(int arr[], int x);
int findMax(int arr[], int x);
double findAverage(int arr[], int x);
int aboveAverage(int arr[], int x, double average);

int main(){
    int n;
    cout << "enter n: ";
    cin >> n;
    int arr[n];
    cout << "enter numbers: ";
    for (int i = 0; i < n; i++)
        cin >> arr[i];
    cout << "Min = " << findMin(arr, n) << ", ";
    cout << "Max = " << findMax(arr, n) << ", ";
    cout << "Average = " << findAverage(arr, n) << ", ";
    cout << "Min = " << aboveAverage(arr, n, findAverage(arr, n));
}

int findMin(int arr[], int x){
    int min = arr[0];
    for (int i = 1; i < x; i++){
        if (arr[i] < min)
            min = arr[i];
    }
    return min;
}

int findMax(int arr[], int x){
    int max = arr[0];
    for (int i = 1; i < x; i++){
        if (arr[i] > max)
            max = arr[i];
    }
    return max;
}

double findAverage(int arr[], int x){
    int sum = 0;
    for (int i = 0; i < x; i++)
        sum += arr[i];
    return sum / x;
}

int aboveAverage(int arr[], int x, double average){
    int count = 0;
    for (int i = 0; i < x; i++) {
        if (arr[i] > average)
            count += 1;
    }
    return count;
}
