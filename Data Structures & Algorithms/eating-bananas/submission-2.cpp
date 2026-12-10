class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int mx = *max_element(piles.begin(), piles.end());
        int left = 1, right = mx;

        auto cal = [&](vector<int>& nums, int t) -> bool{
            int cnt = 0;
            for(auto i : nums)
                cnt += ((i + t - 1) / t);
            return cnt <= h;
        };

        while(left < right){
            int mid = left + (right - left) / 2;
            if(cal(piles, mid))
                right = mid;
            else
                left = mid + 1;
        }
        return right;
    }
};
/*
1 : 1 4 3 2 = 10 > 9
2 : 1 2 2 1 = 6
3 : 1 2 1 1 = 5

*/