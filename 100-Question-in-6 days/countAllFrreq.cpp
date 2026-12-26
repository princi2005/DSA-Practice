#include <iostream>
using namespace std;

void countFreq(int arr[], int n)
{
    bool isvisited[n] ={false};
    for (int i = 0; i < n; i++)
    {
        if (isvisited[i])
           continue;
        int freq = 0;
        for (int j = 0; j < n; j++)
        {
            if (arr[i] == arr[j])
            {
                freq++;
                isvisited[j]=true;
            }
        }
        cout << arr[i] << " -> " << freq << endl;
    }
}

int main()
{
    int arr[] = {10, 5, 10, 15, 10, 5};
    int n = 6;
    countFreq(arr, n);
    return 0;
}