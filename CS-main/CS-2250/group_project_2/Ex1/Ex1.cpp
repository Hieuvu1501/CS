#include <iostream>
#include <fstream>
#include <string>

using namespace std;

bool isWord(char ch){
    return (ch >= 'a' && ch <= 'z') ||
           (ch >= 'A' && ch <= 'Z') ||
           (ch >= '0' && ch <= '9');

}

int main(){
    ifstream file;
    string word, longest = "";

    file.open("test.md");
    cout << "Reading data from the file. \n";

    while (file >> word)
    {
        while (word.length() > 0 && !isWord(word[0]))
            word.erase(0, 1);

        while (word.length() > 0 && !isWord(word[word.length() - 1]))
            word.erase(word.length() - 1, 1);

        if (word.length() > longest.length())
            longest = word;
    }

    file.close();

    if (longest == "")
        cout << "The file contains no words." << endl;
    else
        cout << "Longest word: " << longest
             << " (" << longest.length() << " characters)" << endl;

    return 0;
}
