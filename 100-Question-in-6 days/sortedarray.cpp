#include <iostream>
using namespace std;

int main()
{
    int arr[] = {1,2,2,3,4,5};
    int n = 6;
    int el = arr[0];
    bool isSorted = true;
    for (int i = 1; i < n; i++)
    {
        if (arr[i] < el)
        {
            isSorted=false;
            break;
        }
        el = arr[i];
    }
    if (isSorted)
    {
        cout<<"True";
    }else{
        cout<<"False";
    }
    
    return 0;
}