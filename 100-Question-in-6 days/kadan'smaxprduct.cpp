#include <iostream>
#include<algorithm>
using namespace std;

int main()
{
    int arr[]={2, 3, -2, 4};
    int n = 4;
    int minProduct = arr[0];
    int maxProduct = arr[0];
    int ans = arr[0];

    for (int i = 0; i < n; i++)
    {
       if (arr[i] < 0)
       {
           swap(maxProduct,minProduct);
       }
       maxProduct = max(arr[i], maxProduct*arr[i]);
       minProduct = min(arr[i], minProduct*arr[i]);
       ans = max(ans,maxProduct);
    }
    
    cout<<ans;
    return 0;
}