class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        long long total = accumulate(
            nums.begin(),nums.end(),0LL
        );

        long long left = 0;

        for(int i=0;i<nums.size();i++){
            long long right = total-left-nums[i];

            if(left==right) return i;

            left+=nums[i];
        }

        return -1;
    }
};