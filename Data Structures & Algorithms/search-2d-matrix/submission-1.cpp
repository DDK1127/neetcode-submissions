class Solution {
public:
    
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int m = matrix.size(), n = matrix[0].size();
        // if(m == 1 && n == 1)
        //     return matrix[0][0] == target;

        auto binary_search = [&](vector<int>& nums, int target) -> int{
            int left = 0, right = nums.size();
            while(left + 1 < right){
                int mid = left + (right - left) / 2;
                if(nums[mid] <= target)
                    left = mid;
                else 
                    right = mid;
            }
            return left;
        };

        vector<int> row;
        for(auto i : matrix)
            row.push_back(i[0]);

        int row_idx = binary_search(row, target);

        return matrix[row_idx][binary_search(matrix[row_idx], target)] == target;
    }
};
