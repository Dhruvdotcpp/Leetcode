class Solution {
public:
    int numSubarraysWithSum(vector<int>& nums, int goal) {
        unordered_map<int, int> freq;
        freq[0]=1;
        int ans=0,sum=0;

        for(int i=0;i<nums.size();i++){
            sum+=nums[i];

            if(freq.count(sum-goal)) ans+=freq[sum-goal];

            freq[sum]++; 
        }
        return ans;
    }
};