#include <iostream>

using namespace std;

int main() {

    int num;
    cout << "enter number (0-99): ";
    cin >> num;

    if (num < 0 || num > 99)
        cout << "not in range";
    else {
        int ten = num / 10;
        int single = num % 10;

        switch (ten) {
            case 1: cout << "mười"; break;
            case 2: cout << "hai mươi"; break;
            case 3: cout << "ba mươi"; break;
            case 4: cout << "bốn mươi"; break;
            case 5: cout << "năm mươi"; break;
            case 6: cout << "sáu mươi"; break;
            case 7: cout << "bảy mươi"; break;
            case 8: cout << "tám mươi"; break;
            case 9: cout << "chín mươi"; break;
        }

        switch (single) {
            case 0: if (ten == 0) cout << "không"; break;
            case 1: cout << (ten >= 2 ? " mốt" : " một"); break;
            case 2: cout << " hai"; break;
            case 3: cout << " ba"; break;
            case 4: cout << " bốn"; break;
            case 5: cout << " lăm"; break;
            case 6: cout << " sáu"; break;
            case 7: cout << " bảy"; break;
            case 8: cout << " tám"; break;
            case 9: cout << " chín"; break;
        }
    }

    return 0;
}
