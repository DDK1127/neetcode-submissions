class Solution {
public:
    string minWindow(string s, string t) {
        int n = s.size();
        if(t.size() > n)
            return "";

        vector<int> hash(128, 0);
        for(auto c : t)
            hash[c]++;

        auto satisfy = [](vector<int>& cur, vector<int>& tar) -> bool{
            for(int i = 65; i <= 122; i++){
                if(tar[i] > cur[i])
                    return false;
            }
            return true;
        };

        int left = 0, cnt = INT_MAX, start = 0;
        vector<int> cur(128, 0);
        for(int right = 0; right < n; right++){
            cur[s[right]]++;
            while(satisfy(cur, hash)){
                if(cnt > right - left + 1){
                    cnt = right - left + 1;
                    start = left;
                }
                cur[s[left++]]--;
            }
        }
        return cnt == INT_MAX ? "" : s.substr(start, cnt);
    }
};
