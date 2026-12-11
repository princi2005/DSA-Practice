#include <iostream>
using namespace std;

class Solution {
public:
    double myPow(double x, int n) {
        long long binform = n;
        bool negative = false;

        // Agar power negative hai toh use positive banao
        if (binform < 0) {
            negative = true;
            binform = -binform;
        }

        double ans = 1;
        int step = 1;

        // Binary exponentiation loop
        while (binform > 0) {
            cout << "Step " << step << ": binform = " << binform
                 << ", x = " << x << ", ans = " << ans << endl;

            // Agar binform odd hai toh ans mein x multiply karo
            if (binform % 2 == 1) {
                ans *= x;
                cout << "  -> Odd mila, naya ans = " << ans << endl;
            }

            // Base ko square karo aur power ko aadha karo
            x *= x;
            binform /= 2;
            step++;
        }

        // Agar power negative thi toh 1 / ans karo
        if (negative) {
            ans = 1 / ans;
            cout << "Power negative thi, isliye 1 / ans kiya -> " << ans << endl;
        }

        return ans;
    }
};

int main() {
    Solution sol;
    double x;
    int n;

    cout << "Base (x) daalein: ";
    cin >> x;
    cout << "Power (n) daalein: ";
    cin >> n;

    double result = sol.myPow(x, n);
    cout << "\nFinal Answer (" << x << "^" << n << ") = " << result << endl;

    return 0;
}