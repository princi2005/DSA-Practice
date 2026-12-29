#include <iostream>
#include<algorithm>
using namespace std;

int bestbuy(int arr[],int n){
    int maxprofit = 0;
    int minprice = arr[0];
    for (int i = 1; i < n; i++)
    {
        maxprofit=max(maxprofit,arr[i]-minprice);
        minprice = min(minprice,arr[i]);
    }
    
    return maxprofit;
}
int main()
{
    int arr[] = {7,1,5,3,6,4};
    int n = 6;
    cout<<bestbuy(arr,n);
    
    return 0;
}

