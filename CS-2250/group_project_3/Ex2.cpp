#include <iostream>

using namespace std;

int sumDigits(int n);
bool isPalindrome(int n);

int main() {
    int n = -1;
    while (n < 0){
        cout << "enter non-negative n: ";
        cin >> n;
    }
    cout << "Sum = " << sumDigits(n);
    if (isPalindrome(n))
        cout << "\tPalindrome: Yes";
    else
        cout << "\tPalindrome: No";
}

int sumDigits(int n){
    int sum = 0;
    while (n != 0){
        sum += n % 10;
        n /= 10;
    }
    return sum;
}

bool isPalindrome(int n){
    int reverse = 0;
    int original = n;

    while (n != 0){
        int digit = n % 10;
        reverse = reverse * 10 + digit;
        n = n/10;
    }
    return original == reverse;
}