class Solution {
public:
    bool isPalindrome(string s) {
        string str = "";
        for(auto& c : s){
            if('A' <= c && c <= 'Z')
                str += c + ' ';
            else if(('a' <= c && c <= 'z') || ('0' <= c && c <= '9'))
                str += c;
        }

        int left = 0, right = str.size()-1;
        
        while(left < right){
            cout << str[left] << ", " << str[right] << endl;
            if(str[left++] != str[right--])
                return false;
        }
        return true;
    }
};
