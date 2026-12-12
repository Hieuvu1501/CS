#include <iostream>
#include <string>
#include <fstream>

using namespace std;

int main() {
    ofstream outFile;
    outFile.open("scores.md");
    outFile << "An 8.5\n";
    outFile << "Binh 9\n";
    outFile << "Chi 7.25\n";
    outFile.close();
    cout << "Saved 3 records. \n";

    return 0;
}