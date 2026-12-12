class Solution {
public:
    int findMin(vector<int> &nums) {
        int left = 0, right = nums.size()-1;

        if(nums[left] <= nums[right])
            return nums[left];

        while(nums[left] > nums[right]){
            int mid = left + (right - left) / 2;
            if(nums[mid] > nums[left])
                left = mid;
            else
                right = mid;
        }
        return nums[right + 1];
    }
};


/*

1 2 3 4 5 6

2 3 4 5 6 1
3 4 5 6 1 2
4 5 6 1 2 3
5 6 1 2 3 4
6 1 2 3 4 5
l r 
m

l r = include.
while(nums[left] > nums[right])
    int mid ...
    if(nums[mid] > nums[left])
        left = mid
    else 
        right = mid

*/