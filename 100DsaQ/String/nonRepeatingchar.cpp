#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;
    cin >> s;

    int freq[256] = {0};

    for (int i = 0; i < (int)s.length(); i++) {
        unsigned char ch = s[i];
        freq[ch]++;
    }

    for (int i = 0; i < (int)s.length(); i++) {
        unsigned char ch = s[i];
        if (freq[ch] == 1) {
            cout << s[i];
            return 0;
        }
    }

    cout << -1;
    return 0;
}