class Solution {
public:
    int numberOfSubarrays(vector<int>& nums, int k) {
        unordered_map<int, int> freq;
        int ans=0;
        int sum=0;
        freq[0]=1;

        for(int i=0;i<nums.size();i++){
            if(nums[i]%2!=0) nums[i]=1;
            else nums[i]=0;

            sum+=nums[i];

            if(freq.count(sum-k)) ans+=freq[sum-k];

            freq[sum]++;
        }
        return ans;
    }
};