class Solution {
public:
    vector<int> getAverages(vector<int>& nums, int k) {
        int n = nums.size();
        vector<long long> pre(n+1,0);
        for(int i=0;i<n;i++){
            pre[i+1]=pre[i]+nums[i];
        }

        vector<int> avgs(n,-1);
        int window = 2*k+1;
        for(int i=k;i<n-k;i++){
            long long sum = pre[i + k + 1] - pre[i - k];
            avgs[i]=sum/window;
        }
        
        return avgs;
    }
};