#include <iostream>

using namespace std;

const string DIGITS[] = {"không", "một", "hai", "ba", "bốn",
                         "năm", "sáu", "bảy", "tám", "chín"};

void addWord(string &s, const string &w){
    if (!s.empty()) s += " ";
    s += w;
}

string readGroup(int num, bool full){
    int h = num / 100;
    int t = num / 10 % 10;
    int u = num % 10;
    string s;

    if (h > 0 || full) {
        addWord(s, DIGITS[h]);
        addWord(s, "trăm");
    }

    if (t == 0) {
        if (u > 0) {
            if (!s. empty())
                addWord(s, "linh");
            addWord(s, DIGITS[u]);
        }
    }
    else if (t == 1) {
        addWord(s, "mười");
        if (u == 5)
            addWord(s, "lăm");
        else if (u > 0)
            addWord(s, DIGITS[u]);
    }
    else {
        addWord(s, DIGITS[t]);
        addWord(s, "mươi");
        if (u == 1)
            addWord(s, "mốt");
        else if (u == 5)
            addWord(s, "lăm");
        else if (u > 0)
            addWord(s, DIGITS[u]);
    }

    return s;
}

string toVietnamese(long n) {
    int group[3] = { (int)(n/1000000), (int)(n / 1000 % 1000), (int)(n % 1000)};
    const string UNITS[3] = {"triệu", "nghìn", ""};

    string result;

    for (int i = 0; i < 3; i++) {
        if (group[i] == 0)
            continue;
        bool full = !result.empty();

        addWord(result, readGroup(group[i], full));

        if (!UNITS[i].empty())
            addWord(result, UNITS[i]);
    }
    return result;
}

int main(){
    int n;
    cout << "enter a number (1 - 999,999,999): ";
    cin >> n;
    if (n < 1 || n > 999999999){
        cout << "Invalid number";
    }
    cout << toVietnamese(n) << endl;
}