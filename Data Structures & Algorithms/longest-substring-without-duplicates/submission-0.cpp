class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        vector<bool> hash(128, false);
        int left = 0, n = s.size();
        int ans = 0;
        for(int right = 0; right < n; right++){
            while(hash[s[right]] == true)
                hash[s[left++]] = false;
                
            hash[s[right]] = true;
            ans = max(ans, right - left + 1);
        }
        return ans;
    }
};
