class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        stack<int> stk;
        heights.push_back(0);
        int n = heights.size();
        int ans = 0;

        for(int i = 0; i < n; i++){
            while(!stk.empty() && heights[stk.top()] > heights[i]){
                int high = heights[stk.top()];
                stk.pop();
                if(stk.empty())
                    ans = max(ans, high * i);
                else
                    ans = max(ans, high * (i - stk.top() - 1));
            }
            stk.push(i);
        }
        return ans;
    }
};


/*
7 1 7 2 2 4
(7), (pop7, 1), (1, 7) 2 -> (1, pop 7, push 2) (1, pop 2, push 2) (1, 2, 4)
*/