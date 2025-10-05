#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

// Function to solve the 0/1 Knapsack problem using backtracking
void knapsackBacktrack(int index, int currentWeight, int currentValue, int& maxValue,
                       const vector<int>& weights, const vector<int>& values, int capacity) {
    // Base case: if we have considered all items
    if (index == weights.size()) {
        maxValue = max(maxValue, currentValue);
        return;
    }

    // Exclude the current item
    knapsackBacktrack(index + 1, currentWeight, currentValue, maxValue, weights, values, capacity);

    // Include the current item if it doesn't exceed capacity
    if (currentWeight + weights[index] <= capacity) {
        knapsackBacktrack(index + 1, currentWeight + weights[index], currentValue + values[index],
                          maxValue, weights, values, capacity);
    }

}

int main() {
    vector<int> weights = {10, 20, 30};
    vector<int> values = {60, 100, 120};
    int capacity = 50;

    int maxValue = 0;
    knapsackBacktrack(0, 0, 0, maxValue, weights, values, capacity);

    cout << "Maximum value that can be obtained: " << maxValue << endl;

    return 0;
}
