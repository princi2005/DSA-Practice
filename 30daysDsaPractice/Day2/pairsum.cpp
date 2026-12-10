#include <iostream>
using namespace std;

int pairsum(int arr[],int n, int target){
    int i=0, j=n-1;
    while (i<j)
    {
        int currsum=arr[i]+arr[j];
        if (currsum < target )
        {
            i++;
        }
        else if (currsum > target)
        {
            j--;
        }
        else{
            cout<<"Pair " <<arr[i] << arr[j];
            return currsum;
        }
    }
    return -1;
}
int main()
{
    int arr[4]={2,5,6,7};
    int n = 4;
    int target=11;
    pairsum(arr,n,target);
    
    return 0;
}