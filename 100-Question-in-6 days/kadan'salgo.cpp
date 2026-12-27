#include <iostream>
#include <algorithm>
#include <climits>
using namespace std;

int main()
{
    int arr[] = {-2, 1, -3, 4, -1, 2, 1, -5, 4};
    int n = 9;

    int currSum = 0;
    int maxsum = INT_MIN;

    for (int i = 0; i < n; i++)
    {
        currSum += arr[i];
        maxsum = max(currSum, maxsum);

        if (currSum < 0)
        {
            currSum = 0;
        }
    }

    cout << maxsum;
    return 0;
}