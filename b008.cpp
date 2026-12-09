#include <iostream>
#include <string>
#include <sstream>
#include <vector>
using namespace std;

int main() {
    string s, line;
    getline(cin, s);
    getline(cin, line);

    int len = s.size();
    vector<bool> skip(len, false);

    stringstream ss(line);
    int pos;
    while (ss >> pos) {
        if (pos >= 1 && pos <= len) {
            skip[pos - 1] = true;
        }
    }

    for (int i = 0; i < len; i++) {
        if (!skip[i]) {
            cout << s[i];
        }
    }
    cout << endl;

    return 0;
}