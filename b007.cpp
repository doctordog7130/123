#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    for (int i = 0; i < n; i++) {
        int a, b, t;
        cin >> a >> b >> t;

        if (a == b) {
            cout << "DRAW" << endl;
        } else if (t == 1) {
            if (a > b) {
                cout << "A Win" << endl;
            } else {
                cout << "B Win" << endl;
            }
        } else {
            if (a < b) {
                cout << "A Win" << endl;
            } else {
                cout << "B Win" << endl;
            }
        }
    }

    return 0;
}