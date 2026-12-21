class Solution {
public:
    int waysToSplitArray(vector<int>& nums) {
        long long total = accumulate(
            nums.begin(), nums.end(),0LL
        );

        long long left = nums[0];
        int count = 0;

        for(int i=1;i<nums.size();i++){
            long long right = total -left;

            if(left>=right) count++;

            left+=nums[i];
        }

        return count;
    }
};