class Solution {
public:
    bool satisfy(vector<int>& source, vector<int>& target){
        for(int i = 0; i < 128; i++){
            if(target[i] > source[i])
                return false;
        }
        return true;
    }
    string minWindow(string s, string t) {
        if(s.size() < t.size() || t.empty()) 
            return "";

        vector<int> hash(128, 0);
        for(auto c : t)
            hash[c]++;
        
        int n = s.size(), cnt = INT_MAX;
        int start = 0;
        
        int left = 0;
        vector<int> cur(128, 0);
        for(int right = 0; right < n; right++){
            cur[s[right]]++;
            while(satisfy(cur, hash)){
                if(cnt > (right - left + 1)){
                    cnt = right - left + 1;
                    start = left;
                }
                cur[s[left++]]--;
            }
        }

        return cnt == INT_MAX ? "" : s.substr(start, cnt);
    }
};
