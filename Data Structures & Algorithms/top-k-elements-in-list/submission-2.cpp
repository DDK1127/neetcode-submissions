class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> um;
        for(auto& i : nums)
            ++um[i];
        
        vector<pair<int, int>> v(um.begin(), um.end());
        sort(v.begin(), v.end(), [](auto& a, auto& b) {
            return a.second > b.second;
        });

        vector<int> ans;
        for(auto& [n, freq] : v){

            if(k-- > 0)
                ans.push_back(n);
            else
                break;
        }
        return ans;
    }

};