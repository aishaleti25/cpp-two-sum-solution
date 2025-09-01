#include <iostream>
#include <vector>
#include <unordered_map>

using namespace std;

// Function to find two indices such that their sum equals the target
vector<int> findTwoSum(const vector<int>& numbers, int target) {
    unordered_map<int, int> mapNumToIndex; // Stores number -> index
    for (int i = 0; i < numbers.size(); i++) {
        int needed = target - numbers[i];
        if (mapNumToIndex.find(needed) != mapNumToIndex.end()) {
            return {mapNumToIndex[needed], i};
        }
        mapNumToIndex[numbers[i]] = i;
    }
    return {}; // Not needed if exactly one solution exists
}

int main() {
    // Example input
    vector<int> nums = {3, 2, 4};
    int target = 6;

    vector<int> indices = findTwoSum(nums, target);

    cout << "Indices: [" << indices[0] << ", " << indices[1] << "]" << endl;

    return 0;
}
