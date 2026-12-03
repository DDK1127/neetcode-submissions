class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int mn = 101, mx = -1;
        int ans = 0;
        for(int i : prices){
            if(i < mn){
                mn = i, mx = i;
            }
            mx = max(mx, i);
            ans = max(ans, mx - mn);
        }
        return ans;
    }
};
