#include <iostream>
using namespace std;

int main() {
    int arr[] = {1, 3, 5, 2, 2};
    int n = 5;

    int totalSum = 0;
    for (int i = 0; i < n; i++) {
        totalSum += arr[i];
    }

    int leftSum = 0;
    int ans = -1;

    for (int i = 0; i < n; i++) {
        int rightSum = totalSum - leftSum - arr[i];

        if (leftSum == rightSum) {
            ans = i;
            break;
        }

        leftSum += arr[i];
    }

    cout << ans; // Output: 2
    return 0;
}