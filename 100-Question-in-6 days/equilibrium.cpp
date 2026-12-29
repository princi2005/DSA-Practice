#include <iostream>
using namespace std;

int main() {
    int arr[] = {1, 3, 5, 2, 2};
    int n = 5;

    int totalSum = 0;
    for (int i = 0; i < n; i++) {
        totalSum += arr[i];
    }

    int suffix = 0;
    int ans = -1;

    for (int i = 0; i < n; i++) {
        int prefix = totalSum - suffix - arr[i];

        if (suffix == prefix) {
            ans = i;
            break;
        }

        suffix += arr[i];
    }

    cout << ans; 
    return 0;
}