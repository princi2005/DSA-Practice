#include <iostream>
#include <string>
using namespace std;

int main()
{
    string s;
    getline(cin, s);

    int vow = 0, con = 0, dig = 0, sp = 0;

    for (int i = 0; i < s.length(); i++)
    {
        char ch = s[i];
        if (ch == ' ')
        {
            sp++;
        }
        else if (ch >= '0' && ch <= '9')
        {
            dig++;
        }
        else if ((ch >= 'A' && ch <= 'Z') || (ch >= 'a' && ch <= 'z'))
        {
            if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u' ||
                ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U')
            {
                vow++;
            }
            else
            {
                con++;
            }
        }
    }

    cout << "Vowel - " << vow << endl;
    cout << "Consonant - " << con << endl;
    cout << "Digit - " << dig << endl;
    cout << "Space - " << sp << endl;

    return 0;
}