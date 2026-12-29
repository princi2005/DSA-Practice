#include <iostream>
using namespace std;

int main()
{
    int arr[]={1,2,4,5};
    int n = 5;
    int totalSum=n*(n+1)/2;
    int sum=0;
    for (int i = 0; i < n-1; i++)
    {
       sum+=arr[i];
    }
    cout<<"Missing No is "<<totalSum - sum;
    return 0;
}