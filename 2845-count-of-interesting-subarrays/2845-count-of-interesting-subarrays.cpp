class Solution {
public:
    long long countInterestingSubarrays(vector<int>& nums, int modulo, int k) {
        unordered_map<int, int> freq;
        freq[0]=1;
        long long ans=0;
        int cnt=0;

        for(int x:nums){
            if(x%modulo==k) cnt++;

            int rem = cnt%modulo;

            int req= (rem-k+modulo)%modulo;

            if(freq.count(req)) ans+=freq[req];

            freq[rem]++;
        }
        return ans;
    }
};