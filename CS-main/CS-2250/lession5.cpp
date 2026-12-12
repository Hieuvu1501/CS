#include <iostream>
#include <iomanip>
#include <list>
#include <string>
using namespace std;

int Ex1(){
    char ch;
    cout <<"enter a lowercase letter: ";
    cin >> ch;
    if (ch >= 'a' && ch <= 'z')
        cout << char(ch - 32) << endl;
    else
        cout << "not a lowercase letter" << endl;
    return 0;
}

int Ex2(){
    int score;
    cout << "enter score: ";
    cin >> score;

    if (score < 0 || score > 100) {
        cout << "invalid score" << endl;
    } else {
        switch (score / 10) {
            case 10:
            case 9:
                cout << "A" << endl; break;
            case 8:
                cout << "B" << endl; break;
            case 7:
                cout << "C" << endl; break;
            case 6:
                cout << "D" << endl; break;
            default:
                cout << "F" << endl; break;
        }
    }

    return 0;
}

int Ex3(){

}

int main(){
    int choice;
    do{
        cout << "choose Ex (1-2, or 0 to exit): ";
        if (!(cin >> choice)){
            if (cin.eof()) break;
            cin.clear();
            cin.ignore(1000, '\n');
            choice = -1;
        }

        switch (choice)
            {
                case 1:  Ex1(); break;
                case 2:  Ex2(); break;
                case 3:  Ex3(); break;

                case 0:  cout << "Goodbye!" << endl; break;
                default: cout << "Please choose 1-2, or 0 to exit." << endl;
            }
        cout << endl;
    } while (choice != 0);

    return 0;
}



// cout << n << (n == 1 ? " item" : " iemts") << endl;


// string sign = (x > 0) ? "positive"
         //    : (x < 0) ? "negative"
         //    :           "zero"



// case 0 .. 5