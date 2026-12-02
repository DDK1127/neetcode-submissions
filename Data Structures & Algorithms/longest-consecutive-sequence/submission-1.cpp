class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> us;
        int mn = INT_MAX, mx = INT_MIN;
        for(auto& i : nums){
            us.insert(i);
            mn = min(mn, i);
            mx = max(mx, i);
        }
        int ans = 0, cnt = 1;
        for(int i = mn; i <= mx; i++){
            if(!us.count(i))
                continue;

            if(us.count(i+1))
                cnt++;
            else
                cnt = 1;
            ans = max(ans, cnt);
        }
        return ans;
    }
};
