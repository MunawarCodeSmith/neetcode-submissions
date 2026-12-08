class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        
        int n = nums.size();
        int left =0;
        int right =n-1;

        while(left <= right)
        {
            int mid = nums[left] + nums[right];

            if(mid == target)
            {
                return {left+1,right+1};
            }
            else if(mid > target)
            {
                right--;
            }
            else
            {
                left++;
            }
        }
        return {-1,-1};
    }
};
