#include <iostream>
#include <climits>
using namespace std;

int reverseInt(int x) {
    int rev = 0;

    while (x != 0) {
        int digit = x % 10;
        x /= 10;

        if (rev > INT_MAX / 10 || (rev == INT_MAX / 10 && digit > 7)) {
            return 0;
        }
        if (rev < INT_MIN / 10 || (rev == INT_MIN / 10 && digit < -8)) {
            return 0;
        }

        rev = rev * 10 + digit;
    }

    return rev;
}

int main() {
    cout << reverseInt(234) << endl;          // 432
    cout << reverseInt(1999999999) << endl;   // 0
    cout << reverseInt(-123) << endl;         // -321
    return 0;
}