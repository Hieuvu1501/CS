#include <iostream>
#include <string>
using namespace std;

void Ex1();
void Ex2();
void Ex3();
void Ex4();
void Ex5();
// void Ex6();
// void Ex7();
// void Ex8();


int main(){
    int choice;
    cout << "Enter Ex number: ";
    cin >> choice;
    cout << endl;
    switch (choice) {
        case 1:  Ex1(); break;
        case 2:  Ex2(); break;
        case 3:  Ex3(); break;
        case 4:  Ex4(); break;
        case 5:  Ex5(); break;
        // case 6:  Ex6(); break;
        // case 7:  Ex7(); break;
        // case 8:  Ex8(); break;
        case 0:  cout << "Goodbye!" << endl; break;
        default: cout << "Invalid choice." << endl; break;
    }
    return 0;
}

double calculatedRetailed(double a, double b){
        double price = a + a * b / 100;
        return price;
    }

void Ex1(){
    double cost, per;
    cout << "enter wholesale $ & markup %: ";
    cin >> cost >> per;
    cout << "retail price: " << calculatedRetailed(cost, per) << " $" << endl;
}

double getLength(){
    double length;
    cout << "enter length: ";
    cin >> length;
    return length;
}

double getWidth(){
    double width;
    cout << "enter width: ";
    cin >> width;
    return width;
}

double getArea(int a, int b){
    return a * b;
}

void displayData(double c){
    cout << "area is: " << c;

}
void Ex2(){
    double length = getLength();
    double width = getWidth();
    double area = getArea(length, width);
    displayData(area);
}

double getSales(string division){
    double sale;
    cout << "enter quarterly sales figure of " << division << ": ";
    cin >> sale;
    while (sale < 0) {
        cout << "Sales can't be negative. Enter again: ";
        cin >> sale;
    }
    return sale;

}

void findHighest(double ne, double se, double nw, double sw){
    string name = "Northeast";
    double highest = ne;

    if (se > highest) { highest = se; name = "Southeast"; }
    if (nw > highest) { highest = nw; name = "Northwest"; }
    if (sw > highest) { highest = sw; name = "Southwest"; }
    cout << "The highest grossing division is: " << name 
         << " with $" << highest << endl;
}

void Ex3(){
    string div1 = "Northeast";
    string div2 = "Southeast";  
    string div3 = "Northwest";
    string div4 = "Southwest";

    double ne = getSales(div1);
    double se = getSales(div2);
    double nw = getSales(div3);
    double sw = getSales(div4);

    findHighest(ne, se, nw, sw);
}

int getNumAccidents(string region){
    int num;
    cout << "number of accidents reported in " << region << "\t: ";
    cin >> num;
    while (num < 0){
        cout << "invalid number. Enter again: ";
        cin >> num;
    }
    return num;
}

void findLowest(int n, int s, int w, int e, int c){
    string name = "North";
    double lowest = n;

    if (s < lowest) { lowest = s; name = "South"; }
    if (w < lowest) { lowest = w; name = "West"; }
    if (e < lowest) { lowest = e; name = "East"; }
    if (c < lowest) { lowest = c; name = "Central"; }
    cout << "The lowest accidents region is: " << name 
         << " with " << lowest << " accident(s)" << endl;
}

void Ex4(){
    string reg1 = "North";
    string reg2 = "South";  
    string reg3 = "West";
    string reg4 = "East";
    string reg5 = "Central";

    int n = getNumAccidents(reg1);
    int s = getNumAccidents(reg2);
    int w = getNumAccidents(reg3);
    int e = getNumAccidents(reg4);
    int c = getNumAccidents(reg5);

    findLowest(n, s, w, e, c);
}