#include <iostream>
#include <string>
using namespace std;

void Ex1();
void Ex2();
void Ex3();

int main(){
    int choice;
    cout << "enter Ex: ";
    cin >> choice;
    switch (choice) {
        case 1:  Ex1(); break;
        case 2:  Ex2(); break;
        case 3:  Ex3(); break;
        // case 4:  Ex4(); break;
        // case 5:  Ex5(); break;
        // case 6:  Ex6(); break;
        // case 7:  Ex7(); break;
        // case 8:  Ex8(); break;
        case 0:  cout << "Goodbye!" << endl; break;
        default: cout << "Invalid choice." << endl; break;
    }
    return 0;
}

struct Student{
    int     studentID;
    string  name;
    short   yearInSchool = 1;
    double  gpa = 0;
};

void Ex1(){
    Student stu1;

    cout << "enter student 1's studentID: ";
    cin >> stu1.studentID;
    cin.ignore();

    cout << "enter student 1's name: "; 
    getline(cin, stu1.name);

    stu1.yearInSchool = 2;
    stu1.gpa = 3.75;

    if (stu1.gpa >= 3.6)
        cout << stu1.name << " has honors";
}

struct Date{
    int day, month, year;
};

struct Event{
    string  title;
    Date    when;
    int     seats;
};

void Ex2(){
    Event e = {"Exam", {15, 6}, 40};
    cout << e.when.year << endl;

    e.when.year = 2027;
    e.seats -= e.when.day;
    cout << e.title << " " << e.when.month << "/" << e.when.year << " " << e.seats << endl;
}

void Ex3(){
    
}