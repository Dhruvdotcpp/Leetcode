class Solution {
public:
    int largestAltitude(vector<int>& nums) {
        vector<int> pre(nums.size()+1,0);

        for(int i=0;i<nums.size();i++){
            pre[i+1]=pre[i]+nums[i];
        }
        int max = *max_element(pre.begin(), pre.end());
        return max;
    }
};