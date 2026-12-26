#include <iostream>
using namespace std;

int main()
{
    int arr[] = {4, 5, 0, 1, 9, 0, 5};
    int n = 7;
    int pos = 0;

    for (int i = 0; i < n; i++)
    {
        if (arr[i] != 0)
        {
            int temp = arr[i];
            arr[i] = arr[pos];
            arr[pos] = temp;
            pos++;
        }
    }

    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }

    return 0;
}