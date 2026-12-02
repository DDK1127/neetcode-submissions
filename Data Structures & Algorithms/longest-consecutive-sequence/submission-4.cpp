class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> us(nums.begin(), nums.end());
        int ans = 0;

        for(auto& i : us){
            if(us.count(i-1))
                continue;
            int temp = i, len = 1;
            while(us.count(temp+1)){
                temp++;
                len++;
            }
            ans = max(ans, len);
        }
        return ans;
    }
};
