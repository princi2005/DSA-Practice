#include <iostream>
using namespace std;

void productExceptSelf(int arr[], int n, int ans[]) {
    int prefix = 1;
    for (int i = 0; i < n; i++) {
        ans[i] = prefix;
        prefix *= arr[i];
    }

    int suffix = 1;
    for (int i = n - 1; i >= 0; i--) {
        ans[i] *= suffix;
        suffix *= arr[i];
    }
}

int main() {
    int arr[] = {1, 2, 3, 4};
    int n = 4;
    int ans[4];

    productExceptSelf(arr, n, ans);

    for (int i = 0; i < n; i++) {
        cout << ans[i] << " ";
    }
    return 0;
}