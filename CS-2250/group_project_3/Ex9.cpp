#include <iostream>
#include <string>
using namespace std;

struct Student {
    int ID;
    string name;
    double GPA;
};

void inputList(Student list[], int n);
void displayList(Student list[], int n);
void findStudent(Student list[], int n);
void sortStudent(Student list[], int n);

int main(){
    Student list[100];
    int n = 0;
    while (n < 1 || n > 100) {
        cout << "enter n: ";
        cin >> n;
    }
    inputList(list, n);
    displayList(list, n);
    findStudent(list, n);
    cout << "Sorted: ";
    sortStudent(list, n);
    for (int i = 0; i < n; i++){
        cout << list[i].name << ",  ";
    }
}

void inputList(Student list[], int n) {
    cout << "enter ID, name, GPA: ";
    for (int i = 0; i < n; i++) {
        cin >> list[i].ID >> list[i].name >> list[i].GPA;
    }
}

void displayList(Student list[], int n){
    for (int i = 0; i < n; i++) {
        cout << list[i].ID << " " << list[i].name << " " << list[i].GPA << endl;
    }
}

void findStudent(Student list[], int n) {
    int id;
    cout << "enter ID: ";
    cin >> id;
    for (int i = 0; i < n; i++) {
        if (list[i].ID == id){
            cout << list[i].ID << " " << list[i].name << " " << list[i].GPA << endl;
            return;
        }
    }
    cout << "no student with that ID" << endl;
}

void sortStudent(Student list[], int n) {
    for (int i = 0; i < n - 1; i++){
        for (int j = 0; j < n - 1 - i; j++){
            if (list[j].GPA < list[j + 1].GPA){
                Student temp = list[j];
                list[j] = list[j + 1];
                list [j + 1] = temp;
            }
        }
    }
}
