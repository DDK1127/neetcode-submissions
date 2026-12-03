class Solution {
public:
    int characterReplacement(string s, int k) {
        vector<int> hash(26, 0);
        int n = s.size(), ans = 0;
        int left = 0, maxn = 0;
        
        for(int right = 0; right < n; right++){
            hash[s[right]-'A']++;
            maxn = max(maxn, hash[s[right]-'A']);
            if(right - left + 1 - maxn > k){
                hash[s[left]-'A']--;
                left++;
            }
            ans = max(ans, right - left + 1);
        }
        return ans;
    }
};
