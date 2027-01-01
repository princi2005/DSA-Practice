#include <iostream>
#include<string>
using namespace std;

int main()
{
    string s =" I love coding ";
    int st = 0;
    int end = (int)s.length()-1;
    
    while (st<end)
    {
        char temp = s[st];
        s[st] = s[end];
        s[end] = temp;
        st++;
        end--;
    }
    
    int start = 0;
    for (int i = 0; i <= (int)s.length(); i++)
    {
        if (i == (int)s.length() || s[i] == ' ')
        {
           int l = start;
           int r = i-1;
           
           while (l < r)
           {
              char temp = s[l];
              s[l] = s[r];
              s[r] = temp;
              l++;
              r--;
           }
           start = i+1;
        }
        
    }
    
    cout << s << '\n';
    return 0;
}