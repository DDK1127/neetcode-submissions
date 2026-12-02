class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, vector<int>> um;
        for(int i = 0; i < nums.size(); i++)
            um[nums[i]].push_back(i);
        
        for(int i = 0; i < nums.size(); i++){
            if(um.count(target-nums[i])){
                for(int j = 0; j < um[target-nums[i]].size(); j++){
                    if(um[target-nums[i]][j] != i)
                        return {min(i, um[target-nums[i]][j]), max(i, um[target-nums[i]][j])};
                }
            }
        }
        return {-1, -1};
    }
};
