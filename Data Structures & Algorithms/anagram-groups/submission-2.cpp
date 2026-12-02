class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> ans;
        unordered_map<string, vector<string>> um;

        for(auto& s : strs){
            string stored_s = s;
            ranges::sort(stored_s);
            um[stored_s].push_back(s);
        }

        for(auto& [sorted, s] : um){
            ans.push_back(s);
        }

        return ans;
    }
};
