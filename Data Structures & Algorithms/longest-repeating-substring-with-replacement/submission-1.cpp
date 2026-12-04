class Solution {
public:
    int characterReplacement(string s, int k) {
        vector<int> hash(26, 0);
        int n = s.size();
        int left = 0, maxfreq = 0, i;
        for(i = 0; i < n; i++){
            hash[s[i] - 'A']++;
            maxfreq = max(maxfreq, hash[s[i] - 'A']);
            if(i - left + 1 - maxfreq > k)
                hash[s[left++] - 'A']--;
        }
        return i - left;
    }
};
