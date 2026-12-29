class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int sum=nums[0];
        int currSum=nums[0];
        for(int i=1;i<nums.size();i++){
            currSum=max(currSum+nums[i],nums[i]);

            sum=max(sum,currSum);
        }
        return sum;

    }
};