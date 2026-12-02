class Solution {
public:
    int maxArea(vector<int>& heights) {
        int n = heights.size();
        int left = 0, right = n-1, ans = 0;
        while(left < right){
            int len = right - left;
            ans = max(ans,  min(heights[left], heights[right]) * len);

            if(heights[left] > heights[right])
                right--;
            else
                left++;
                
        }

        return ans;
    }
};
