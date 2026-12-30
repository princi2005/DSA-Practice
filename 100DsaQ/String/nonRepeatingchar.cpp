#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;
    cin >> s;

    for (int i = 0; i < (int)s.length(); i++) {
        int count = 0;

        for (int j = 0; j < (int)s.length(); j++) {
            if (s[i] == s[j]) {
                count++;
            }
        }

        if (count == 1) {
            cout << s[i];
            return 0;
        }
    }

    cout << -1;
    return 0;
}