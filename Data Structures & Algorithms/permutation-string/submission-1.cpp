class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        int m = s1.size(), n = s2.size();
        
        if(m > n) return false;

        vector<int> hash(26, 0);
        vector<int> cur(26, 0);

        for(auto c : s1)
            hash[c-'a']++;
        
        int left = 0;
        for(int right = 0; right < n; right++){
            cur[s2[right] - 'a']++;
            if(right - left + 1 == m){
                if(cur == hash)
                    return true;
                cur[s2[left++] - 'a']--;
            }
        }
        return false;
    }
};
