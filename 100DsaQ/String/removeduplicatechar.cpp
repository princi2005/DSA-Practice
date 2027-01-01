#include <iostream>
#include <string>
using namespace std;

int main()
{
    string s;
    cin >> s;

    bool isseen[256] = {false};
    string ans = "";
    for (int i = 0; i < (int)s.length(); i++)
    {
        unsigned char ch = s[i];
        if (isseen[ch])
        {
            continue;
        }
        isseen[ch] = true;
        ans += ch;
    }
    cout << ans;
    return 0;
}