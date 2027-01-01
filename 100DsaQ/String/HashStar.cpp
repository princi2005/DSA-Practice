#include <iostream>
#include <string>
using namespace std;

int main()
{
    string s;
    cin >> s;

    int star = 0, hash = 0;
    for (char c : s)
    {
        if (c == '*')
        {
            star++;
        }
        else if (c == '#')
        {
            hash++;
        }
    }

    int count = star - hash;
    if (count > 0)
    {
        cout << count << " (Positive)";
    }
    else if (count < 0)
    {
        cout << count << " (Negative)";
    }
    else
    {
        cout << count << " (Balanced)";
    }

    return 0;
}