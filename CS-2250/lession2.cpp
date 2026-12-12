#include <iostream>
#include <string>
#include <iomanip>

using namespace std;

int main()
{
    int checking;
    unsigned int miles;
    long days;

    checking = -20;
    miles = 4276;
    days = 189000;
    cout << "We have made a long journey of " << miles;
    cout << " miles. \n";
    cout << "Our checking account balance is " << checking;
    cout << "\nAbout " << days << " days ago Columbus";
    cout << " stood on this spot.\n";

    int intemsOrdered = 75;
    int intemsOrdered1 = 075;
    int intemsOrdered2 = 0x75;
    cout << intemsOrdered << endl << intemsOrdered1 << endl << intemsOrdered2 << endl;

    char c1 = 72, c2 = 85, c3 = 83, c4 = 84;
    cout << c1 << c2 << c3 << c4 << endl;

    char letter = 'A';
    int code = letter;
    cout << letter << "=" << code << endl;

    cout << sizeof('A') << endl;
    cout << sizeof("A") << endl;
    cout << sizeof("Hello") << endl;

    string firstName = "Vu Xuan Hieu";
    cout << sizeof(firstName) << endl;

    double a = 0.1, b = 0.2;
    cout << setprecision(17) << a + b << endl;

    int c = 5, d = 9, temp;
    temp = c;
    c = d;
    d = temp;
    cout << c << " " << d << endl;

    cout << 13 / 5.0 << endl;
    cout << 91.0 / 7 << endl;

    return 0;
}

// \n , endl to start new line


// int main()
// {
//     int a;
//     cout << "enter year: ";
//     cin >> a;
//     int tong = 0;
//     while (a / 1 != 0){
//         tong = tong + (a%10);
//         a = a / 10;
//     }
//     cout << tong << endl;

//     return 0;
// }