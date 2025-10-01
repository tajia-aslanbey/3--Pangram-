#include <iostream>
#include <string>
using namespace std;

int main() {
    int n;
    string s;
    cin >> n >> s;

    bool seen[26] = {false};

    for (char c : s) {
        if (c >= 'A' && c <= 'Z') {
            seen[c - 'A'] = true;
        } else if (c >= 'a' && c <= 'z') {
            seen[c - 'a'] = true;
        }
    }

    for (int i = 0; i < 26; i++) {
        if (!seen[i]) {
            cout << "NO";
            return 0;
        }
    }

    cout << "YES";
    return 0;
}
