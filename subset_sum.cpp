#include <iostream>
#include <vector>

using namespace std;

// Function to find all subsets with a given sum
void findSubsets(vector<int>& nums, vector<int>& currentSubset, int target, int index) {
    // Base case: if target is met, print the subset
    if (target == 0) {
        cout << "{ ";
        for (int num : currentSubset) {
            cout << num << " ";
        }
        cout << "}" << endl;
        return;
    }

    // If target is negative or no elements are left, return
    if (target < 0 || index == nums.size()) {
        return;
    }

    // Include the current element and proceed
    currentSubset.push_back(nums[index]);
    findSubsets(nums, currentSubset, target - nums[index], index + 1);

    // Exclude the current element and proceed
    currentSubset.pop_back();
    findSubsets(nums, currentSubset, target, index + 1);
}

int main() {
    vector<int> nums = {10, 7, 5, 18, 12, 20, 15};
    int target = 35;

    vector<int> currentSubset;
    cout << "Subsets with sum " << target << ":" << endl;
    findSubsets(nums, currentSubset, target, 0);

    return 0;
}
