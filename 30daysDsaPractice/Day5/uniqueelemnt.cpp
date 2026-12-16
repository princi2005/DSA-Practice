#include <iostream>
#include <vector>
using namespace std;

int removeDuplicates(vector<int>& nums) {
    if (nums.empty()) return 0;

    int i = 0;
    for (int j = 1; j < nums.size(); j++) {
        if (nums[j] != nums[i]) {
            i++;
            nums[i] = nums[j];
        }
    }
    return i + 1;
}

int main() {
    vector<int> nums = {1, 1, 2, 2, 3};

    int k = removeDuplicates(nums);

    cout << "k (unique count): " << k << endl;
    cout << "Unique elements: ";
    for (int idx = 0; idx < k; idx++) {
        cout << nums[idx] << " ";
    }
    cout << endl;

    return 0;
}