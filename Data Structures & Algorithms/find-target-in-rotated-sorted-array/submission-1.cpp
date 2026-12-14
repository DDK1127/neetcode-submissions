class Solution {
public:
    int search(vector<int>& nums, int target) {
        int n = nums.size();
        int left = 0, right = n-1;

        while(left <= right){
            int mid = left + (right - left) / 2;
            if(nums[mid] == target)
                return mid;
            
            if(nums[left] <= nums[mid]){
                if(nums[left] <= target && target < nums[mid])
                    right = mid - 1;
                else
                    left = mid + 1;
            }
            if(nums[mid] < nums[right]){
                if(nums[mid] < target && target <= nums[right])
                    left = mid + 1;
                else
                    right = mid - 1;
            }
            
        }
        return -1;
    }
};

/*

target = 1
5 6 0 1 2 3 4
2 3 4 5 6 0 1

找左邊？ 
left < mid -> 左邊都有序
left < target && target < mid 找左
else 往右邊看

找右邊
rigth > mid
mid < target && target < rigth 找右
else 往左邊去


*/