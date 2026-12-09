class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        int n = position.size();
        vector<pair<int, int>> nums(n);
        for(int i = 0; i < n; i++){
            nums[i].first = position[i];
            nums[i].second = i;
        }

        sort(nums.begin(), nums.end(), [](const auto& a, const auto& b) -> bool{
            return a.first < b.first;
        });

        stack<double> stk;
        for(int i = 0; i < n; i++){
            double arrive_time = (double)(target - nums[i].first) / speed[nums[i].second];

            while(!stk.empty() && stk.top() <= arrive_time){
                stk.pop();
            }
            stk.push(arrive_time);
        }

        return stk.size();
    }
};


/*

4 1 0 7
2 2 1 1

6 3 1 8
8 5 2 9
10 7 3 10

*/
