#include <iostream>
#include<algorithm>
using namespace std;

int containmostwater(int arr[],int n){
    int mw=0, leftpoint=0, rightpoint=n-1;
    while (leftpoint < rightpoint)
    {
       int w=rightpoint-leftpoint;
       int ht=min(arr[leftpoint],arr[rightpoint]);
       int currwater=w*ht;
       mw = max(mw,currwater);

       if(arr[leftpoint]<arr[rightpoint]){
        leftpoint++ ;
       }else{
        rightpoint--;
       }
    }
    return mw;

}
int main()
{
    int arr[] = {1,8,6,2,5,4,8,3,7};
    int n=9;
    cout<<containmostwater(arr,n);
    return 0;
}