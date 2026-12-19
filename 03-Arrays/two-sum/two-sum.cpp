// Two Sum
// https://takeuforward.org/practice/dsa/two-sum
// Topic: Arrays · FAQs(Medium) · Basic
// Accepted: 2026-12-19 · 0.063 · 214.11 KiB
// Complexity: time O(n), space O(n)

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        // better approach
        unordered_map<int, int> mpp;
        int n = nums.size();

        for (int i = 0; i < n; i++) {
            int num = nums[i];

            int moreNeeded = target - num;

            if (mpp.find(moreNeeded) != mpp.end()) {
                return {mpp[moreNeeded], i};
            }
            mpp[num] = i;
        } 
        return {-1, -1};
    }
};
