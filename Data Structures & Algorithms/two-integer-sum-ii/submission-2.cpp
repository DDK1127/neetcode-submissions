class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int n = numbers.size();
        int left = 0, right = n-1, sum = numbers[left] + numbers[right];

        while(left < right){
            while(numbers[left] + numbers[right] > target && left < right){
                right--;
            }
            
            while(numbers[left] + numbers[right] < target && left < right){
                left++;
            }

            if(numbers[left] + numbers[right] == target && numbers[left] != numbers[right])
                return {left + 1, right + 1};
        }
        return {-1, -1};
    }
};
