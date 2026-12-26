#include <iostream>
using namespace std;

int Largestandsmallest(int arr[], int n)
{
    int smallest = arr[0];
    int largeest = arr[0];
    for (int i = 1; i < n; i++)
    {
        if (arr[i] < smallest)
        {
            smallest = arr[i];
        }
        if (arr[i] > largeest)
        {
           largeest = arr[i];
        }
        
    }
    cout<<"smallest element is "<<smallest<<endl;
    cout<<"largest element is "<<largeest;
}
int main()
{
    int arr[] = {3 ,1, 9, 4, 2};
    int n = 5;
    Largestandsmallest(arr, n);
    return 0;
}

