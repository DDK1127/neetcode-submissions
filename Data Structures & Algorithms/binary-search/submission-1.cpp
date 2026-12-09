class Solution {
public:
    int search(vector<int>& nums, int target) {
        auto idx = lower_bound(nums.begin(), nums.end(), target);
        return (idx == nums.end() || (nums[idx - nums.begin()] != target)) ? -1 : idx - nums.begin();
    }
};
