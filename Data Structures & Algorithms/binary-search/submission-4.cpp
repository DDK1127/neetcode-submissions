class Solution {
public:
    int search(vector<int>& nums, int target) {
        auto binary_search = [&](vector<int>& n, int target) -> int{
            int left = -1, right = n.size();
            while(left + 1 < right){
                int mid = left + (right - left) / 2;
                if(n[mid] == target)
                    return mid;
                else if(n[mid] < target)
                    left = mid;
                else
                    right = mid;
            }
            return -1;
        };
        
        return binary_search(nums, target);
    }
};
