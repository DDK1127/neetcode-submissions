class Solution {
public:
    int characterReplacement(string s, int k) {
        vector<int> hash(26, 0);
        int n = s.size();
        int left = 0, right = 0, maxfreq = 0;
        for(; right < n; right++){
            hash[s[right] - 'A']++;
            maxfreq = max(maxfreq, hash[s[right] - 'A']);
            if(right - left + 1 - maxfreq > k)
                hash[s[left++] - 'A']--;
        }
        return right - left;
    }
};
