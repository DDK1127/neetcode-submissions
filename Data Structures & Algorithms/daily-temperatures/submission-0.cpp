class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        int n = temperatures.size();
        stack<pair<int, int>> stk; // value, index.
        vector<int> ans(n, 0);

        for(int i = 0; i < n; i++){
            while(!stk.empty() && stk.top().first < temperatures[i]){
                auto [val, idx] = stk.top();
                stk.pop();
                ans[idx] = i - idx;
            }
            stk.push({temperatures[i], i});
        }
        return ans;
    }
};
