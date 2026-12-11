#include <iostream>
#include <algorithm>
using namespace std;

int bestbuysell(int prices[], int n) {
    int ms = 0;               
    int bestbuy = prices[0]; 

    for (int i = 1; i < n; i++) {
      
        if (prices[i] > bestbuy) {
            ms = max(ms, prices[i] - bestbuy);
        }
        bestbuy = min(bestbuy, prices[i]);
    }

    return ms;
}

int main() {
    int prices[] = {7, 1, 5, 3, 6, 4};
    int n = 6;

    int maxProfit = bestbuysell(prices, n);
    cout << "Maximum Profit: " << maxProfit << endl; // Output: 5 (1 mein kharido, 6 mein becho)

    return 0;
}