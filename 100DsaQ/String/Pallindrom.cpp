#include <iostream>
#include<string>
using namespace std;

bool isPalindrome(string s){
    int left = 0;
    int right = s.size() - 1;

    while (left < right)
    {
        if (s[left] != s[right])
        {
            return false;
        }
        right--;
        left++;
    }
    
}
int main()
{
    string s;
    cin >> s;

    if (isPalindrome(s)) {
        cout << "Palindrome\n";
    } else {
        cout << "Not Palindrome\n";
    }
    return 0;
}