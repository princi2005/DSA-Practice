#include <iostream>
#include<algorithm>
#include<climits>
using namespace std;

int secondlargest(int arr[],int n){
   int largest = INT_MIN;
   int secondLargest = INT_MIN;
   for (int i = 0; i < n; i++)
   {
        if (arr[i] > largest)
        {
            secondLargest = largest;
            largest  = arr[i];
        }
        else if(arr[i] < largest && arr[i] > secondLargest){
            secondLargest = arr[i];
        };
   }
   return secondLargest;
}
int main()
{
    int arr[]={12 ,35, 1, 10, 34, 1};
    int n = 6;
    cout<<secondlargest(arr,n);
    return 0;
}