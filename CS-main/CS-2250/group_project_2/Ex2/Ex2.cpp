#include <iostream>
#include <fstream>

using namespace std;


int main(){
    fstream num;
    double number, sum = 0;
    int count = 0;

    num.open("test.md");
    while (num >> number){
        sum += number;
        count++;
    }

    num.close();

    if (count == 0)
        cout << "The file contains no numbers." << endl;
    else
        cout << "Read " << count << " numbers. Sum = " << sum << endl;

    return 0;
}