class Solution {
public:

    string encode(vector<string>& strs) {
        string ans = "";
        for(auto& s : strs){
            ans += s;
            ans += 1;
        }
        
        return ans;
    }

    vector<string> decode(string s) {
        vector<string> ans;
        string temp = "";
        for(auto& c : s){
            if(c == 1){
                ans.push_back(temp);
                temp = "";
            }
            else
                temp += c;
        }
        return ans;
    }
};
