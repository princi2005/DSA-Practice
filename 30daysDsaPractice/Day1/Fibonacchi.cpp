#include <iostream>
using namespace std;

int fibonachi(int n){
    if (n <= 1)
    {
        return n;
    }
    int a = 0;
    int b = 1;
    for (int i = 2; i <= n; i++)
    {
        int curr = a + b;
        a = b;
        b = curr;
    }
    return b;
    
}
int main()
{
    int n;
    cout<<"Enter a num ";
    cin>>n;
    cout<<fibonachi(n);
    
    return 0;
}