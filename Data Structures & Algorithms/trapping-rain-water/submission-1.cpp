class Solution {
public:
    int trap(vector<int>& height) {
        int n = height.size();
        vector<int> prefix(n+1, 0); // not include index i
        vector<int> suffix(n+1, 0); // include index i
        
        for(int i = 0; i < n; i++){
            prefix[i+1] = max(prefix[i], height[i]);
            suffix[n-i-1] = max(suffix[n-i], height[n-i-1]);
        }

        int ans = 0;
        for(int i = 0; i < n; i++){
            int cur = min(prefix[i], suffix[i+1]) - height[i];
            ans += cur > 0 ? cur : 0;
        }
        return ans;
    }
};
