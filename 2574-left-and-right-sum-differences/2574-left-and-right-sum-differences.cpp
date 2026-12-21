class Solution {
public:
    vector<int> leftRightDifference(vector<int>& nums) {
        int total = accumulate(
            nums.begin(), nums.end(), 0
        );
        vector<int> ans(nums.size());
        int left = 0;
        for(int i=0;i<nums.size();i++){
            int right = total-left-nums[i];

            ans[i]=abs(left-right);

            left+=nums[i];
        }
        return ans;

    }
};