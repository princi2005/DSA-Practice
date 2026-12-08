#include <iostream>
using namespace std;

bool ispallidrome(int x){
    if (x < 0)
    {
       return false;
    }

    int original = x;
    long r = 0;
    while (x!=0)
    {
        int digit = x%10;
        x=x/10;
        r=r*10+digit;
    }
    return r == original;
    
}
int main()
{
    int num;
    cout<<"Enter a num"<<endl;
    cin>>num;
    if (ispallidrome(num))
    {
        cout<<"Is Pallindrom";
    }else{
        cout<<"Not Pallindrom";
    }
    
    return 0;
}