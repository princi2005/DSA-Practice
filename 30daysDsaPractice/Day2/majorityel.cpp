#include <iostream>
using namespace std;

int moorealogo(int arr[],int n){
    int freq=0, ans=0;
    for (int i = 0; i < n; i++)
    {
        if (freq == 0)
        {
            ans=arr[i];
            freq=1;
        }
        else if (ans == arr[i])
        {
            freq++;
        }
        else{
            freq--;
        }
    }
    return ans;
}
int main()
{
    int arr[]={1,2,2,2,1};
    int n=5;
    cout<<moorealogo(arr,n);
    return 0;
}