#include <iostream>
#include <string>
#include <sstream>
#include <vector>
using namespace std;

int main() {
    string line;
    while (getline(cin, line)) {
        stringstream ss(line);
        vector<int> nums;
        int x;

        while (ss >> x) {
            nums.push_back(x);
        }

        if (nums.size() == 0) {
            continue;
        }
        if (nums.size() == 1 && nums[0] == -9999) {
            break;
        }

        for (int i = nums.size() - 1; i >= 0; i--) {
            cout << nums[i];
            if (i > 0) {
                cout << " ";
            }
        }
        cout << endl;
    }

    return 0;
}