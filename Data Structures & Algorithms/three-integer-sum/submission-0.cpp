class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        int n = nums.size();
        ranges::sort(nums);
        vector<vector<int>> ans;

        for(int i = 0; i < n - 1; i++){
            if(i && nums[i] == nums[i-1]) continue;
            if(nums[i] > 0) break;

            int left = i + 1, right = n-1;

            while(left < right){
                int sum = nums[i] + nums[left] + nums[right];
                
                if(sum > 0) 
                    right--;
                else if(sum < 0) 
                    left++;
                else{
                    ans.push_back({nums[i], nums[left], nums[right]});
                    int lv = nums[left], rv = nums[right];
                    while(left < right && nums[left] == lv) left++;
                    while(left < right && nums[right] == rv) right--;
                }

            }
        }

        return ans;
    }
};
