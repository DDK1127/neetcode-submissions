class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int mn = prices[0], mx = prices[0];
        int ans = 0;
        for(int i = 1; i < prices.size(); i++){
            if(mn > prices[i]){
                mn = prices[i], mx = mn;
            }
            mx = max(mx, prices[i]);
            ans = max(ans, mx - mn);
        }
        return ans;
    }
};
