#include <iostream>
using namespace std;

int majority(int arr[],int n){
    bool isVisited[n] = {false};
    for (int i = 0; i < n; i++)
    {
        if (isVisited[i])
        {
           continue;
        }

        int freq=0;
        for (int j = 0; j < n; j++)
        {
            if (arr[i] == arr[j])
            {
                freq++;
                isVisited[j]=true;
            }
            
        }
        if (freq > n/2)
        {
            return arr[i];
        }
    }
    return -1;
}
int main()
{
    int arr[] = {2, 2, 1, 1, 1, 2, 2};
    int n = 7;

    cout << majority(arr, n) << endl;
    return 0;
}